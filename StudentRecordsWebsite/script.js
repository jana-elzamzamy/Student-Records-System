// Student Class
class Student {
    constructor(rollNumber, name, contact, grade, attendance) {
        this.rollNumber = rollNumber;
        this.name = name;
        this.contact = contact;
        this.grade = grade;
        this.attendance = attendance;
    }
}

// Student Manager Class with Manual Data Structures
class StudentManager {
    constructor() {
        this.students = [];
        this.capacity = 10;
        this.count = 0;
        this.loadFromLocalStorage();
    }

    // Resize Array (Dynamic Array)
    resize() {
        this.capacity *= 2;
        console.log(`Array resized to capacity: ${this.capacity}`);
    }

    // Add Student - Manual Insert
    addStudent(student) {
        // Linear Search - Check for duplicate
        for (let i = 0; i < this.count; i++) {
            if (this.students[i].rollNumber === student.rollNumber) {
                return { success: false, message: 'Roll number already exists!' };
            }
        }

        // Resize if needed
        if (this.count >= this.capacity) {
            this.resize();
        }

        // Insert at end
        this.students[this.count] = student;
        this.count++;
        
        this.saveToLocalStorage();
        return { success: true, message: 'Student added successfully!' };
    }

    // Delete Student - Manual Delete with Shifting
    deleteStudent(rollNumber) {
        // Linear Search
        let index = -1;
        for (let i = 0; i < this.count; i++) {
            if (this.students[i].rollNumber === rollNumber) {
                index = i;
                break;
            }
        }

        if (index === -1) {
            return { success: false, message: 'Student not found!' };
        }

        // Shift elements left
        for (let i = index; i < this.count - 1; i++) {
            this.students[i] = this.students[i + 1];
        }

        this.count--;
        this.students.length = this.count; // Trim array
        
        this.saveToLocalStorage();
        return { success: true, message: 'Student deleted successfully!' };
    }

    // Update Student
    updateStudent(rollNumber, updatedStudent) {
        // Linear Search
        for (let i = 0; i < this.count; i++) {
            if (this.students[i].rollNumber === rollNumber) {
                this.students[i] = updatedStudent;
                this.saveToLocalStorage();
                return { success: true, message: 'Student updated successfully!' };
            }
        }
        return { success: false, message: 'Student not found!' };
    }

    // Search by Roll Number - Linear Search
    searchByRollNumber(rollNumber) {
        for (let i = 0; i < this.count; i++) {
            if (this.students[i].rollNumber === parseInt(rollNumber)) {
                return this.students[i];
            }
        }
        return null;
    }

    // Search by Name - Linear Search
    searchByName(name) {
        const results = [];
        const searchLower = name.toLowerCase();
        
        for (let i = 0; i < this.count; i++) {
            if (this.students[i].name.toLowerCase().includes(searchLower)) {
                results.push(this.students[i]);
            }
        }
        return results;
    }

    // Get All Students
    getAllStudents() {
        return this.students.slice(0, this.count);
    }

    // Sort by Grade - Bubble Sort
    sortByGrade() {
        const arr = this.students.slice(0, this.count);
        
        for (let i = 0; i < arr.length - 1; i++) {
            for (let j = 0; j < arr.length - i - 1; j++) {
                if (arr[j].grade < arr[j + 1].grade) {
                    // Swap
                    const temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
        return arr;
    }

    // Sort by Attendance - Selection Sort
    sortByAttendance() {
        const arr = this.students.slice(0, this.count);
        
        for (let i = 0; i < arr.length - 1; i++) {
            let maxIndex = i;
            
            for (let j = i + 1; j < arr.length; j++) {
                if (arr[j].attendance > arr[maxIndex].attendance) {
                    maxIndex = j;
                }
            }
            
            if (maxIndex !== i) {
                // Swap
                const temp = arr[i];
                arr[i] = arr[maxIndex];
                arr[maxIndex] = temp;
            }
        }
        return arr;
    }

    // Sort by Roll Number - Insertion Sort
    sortByRollNumber() {
        const arr = this.students.slice(0, this.count);
        
        for (let i = 1; i < arr.length; i++) {
            const key = arr[i];
            let j = i - 1;
            
            while (j >= 0 && arr[j].rollNumber > key.rollNumber) {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }
        return arr;
    }

    // Save to LocalStorage
    saveToLocalStorage() {
        try {
            const data = {
                students: this.students.slice(0, this.count),
                count: this.count,
                capacity: this.capacity
            };
            localStorage.setItem('studentRecords', JSON.stringify(data));
            console.log('Data saved successfully:', data);
        } catch (error) {
            console.error('Error saving data:', error);
        }
    }

    // Load from LocalStorage
    loadFromLocalStorage() {
        try {
            const data = localStorage.getItem('studentRecords');
            if (data) {
                const parsed = JSON.parse(data);
                this.students = parsed.students || [];
                this.count = parsed.count || 0;
                this.capacity = parsed.capacity || 10;
                console.log('Data loaded successfully:', parsed);
            } else {
                console.log('No saved data found');
            }
        } catch (error) {
            console.error('Error loading data:', error);
            this.students = [];
            this.count = 0;
            this.capacity = 10;
        }
    }

    // Export to CSV
    exportToCSV() {
        let csv = 'Roll Number,Name,Contact Info,Grade,Attendance %\n';
        for (let i = 0; i < this.count; i++) {
            const s = this.students[i];
            csv += `${s.rollNumber},${s.name},${s.contact},${s.grade},${s.attendance}\n`;
        }
        return csv;
    }

    // Import from CSV
    importFromCSV(csvContent) {
        try {
            const lines = csvContent.split('\n');
            const newStudents = [];
            
            for (let i = 1; i < lines.length; i++) {
                const line = lines[i].trim();
                if (!line) continue;
                
                const parts = line.split(',');
                if (parts.length === 5) {
                    const student = new Student(
                        parseInt(parts[0].trim()),
                        parts[1].trim(),
                        parts[2].trim(),
                        parseFloat(parts[3].trim()),
                        parseFloat(parts[4].trim())
                    );
                    newStudents.push(student);
                }
            }
            
            this.students = newStudents;
            this.count = newStudents.length;
            this.capacity = Math.max(10, this.count * 2);
            
            this.saveToLocalStorage();
            return { success: true, message: `Imported ${this.count} students successfully!` };
        } catch (error) {
            console.error('Import error:', error);
            return { success: false, message: 'Failed to import data!' };
        }
    }

    // Clear All Data
    clearAllData() {
        this.students = [];
        this.count = 0;
        this.capacity = 10;
        this.saveToLocalStorage();
    }
}

// Initialize Manager
const manager = new StudentManager();
let currentEditRollNumber = null;

// DOM Elements
const studentForm = document.getElementById('studentForm');
const tableBody = document.getElementById('tableBody');
const searchInput = document.getElementById('searchInput');
const searchBtn = document.getElementById('searchBtn');
const showAllBtn = document.getElementById('showAllBtn');
const updateBtn = document.getElementById('updateBtn');
const clearBtn = document.getElementById('clearBtn');
const sortGradeBtn = document.getElementById('sortGradeBtn');
const sortAttendanceBtn = document.getElementById('sortAttendanceBtn');
const sortRollBtn = document.getElementById('sortRollBtn');
const exportBtn = document.getElementById('exportBtn');
const importBtn = document.getElementById('importBtn');
const fileInput = document.getElementById('fileInput');
const totalStudents = document.getElementById('totalStudents');

// Show Toast Notification
function showToast(message, type = 'info') {
    const toast = document.getElementById('toast');
    toast.textContent = message;
    toast.className = `toast ${type} show`;
    
    setTimeout(() => {
        toast.classList.remove('show');
    }, 3000);
}

// Render Table
function renderTable(students = manager.getAllStudents()) {
    console.log('Rendering table with', students.length, 'students');
    tableBody.innerHTML = '';
    
    if (students.length === 0) {
        tableBody.innerHTML = '<tr><td colspan="6" style="text-align: center; padding: 30px; color: #8b3a62; font-weight: bold;">No students found</td></tr>';
        totalStudents.textContent = '0';
        return;
    }
    
    students.forEach(student => {
        const row = document.createElement('tr');
        row.innerHTML = `
            <td>${student.rollNumber}</td>
            <td>${student.name}</td>
            <td>${student.contact}</td>
            <td>${student.grade.toFixed(2)}</td>
            <td>${student.attendance.toFixed(2)}</td>
            <td class="action-buttons">
                <button class="btn-delete" onclick="deleteStudent(${student.rollNumber})">🗑️ Delete</button>
            </td>
        `;
        
        row.onclick = (e) => {
            if (!e.target.classList.contains('btn-delete')) {
                loadStudentToForm(student);
            }
        };
        
        tableBody.appendChild(row);
    });
    
    totalStudents.textContent = students.length;
}

// Load Student to Form
function loadStudentToForm(student) {
    document.getElementById('rollNumber').value = student.rollNumber;
    document.getElementById('name').value = student.name;
    document.getElementById('contact').value = student.contact;
    document.getElementById('grade').value = student.grade;
    document.getElementById('attendance').value = student.attendance;
    
    currentEditRollNumber = student.rollNumber;
    document.getElementById('rollNumber').disabled = true;
    
    showToast('Student loaded for editing', 'info');
}

// Clear Form
function clearForm() {
    studentForm.reset();
    currentEditRollNumber = null;
    document.getElementById('rollNumber').disabled = false;
    showToast('Form cleared', 'info');
}

// Add/Update Student
studentForm.addEventListener('submit', (e) => {
    e.preventDefault();
    
    const rollNumber = parseInt(document.getElementById('rollNumber').value);
    const name = document.getElementById('name').value.trim();
    const contact = document.getElementById('contact').value.trim();
    const grade = parseFloat(document.getElementById('grade').value);
    const attendance = parseFloat(document.getElementById('attendance').value);
    
    // Validation
    if (!name) {
        showToast('Please enter student name!', 'error');
        return;
    }
    
    if (isNaN(grade) || grade < 0 || grade > 100) {
        showToast('Grade must be between 0 and 100!', 'error');
        return;
    }
    
    if (isNaN(attendance) || attendance < 0 || attendance > 100) {
        showToast('Attendance must be between 0 and 100!', 'error');
        return;
    }
    
    const student = new Student(rollNumber, name, contact, grade, attendance);
    
    let result;
    if (currentEditRollNumber !== null) {
        // Update
        result = manager.updateStudent(currentEditRollNumber, student);
    } else {
        // Add
        result = manager.addStudent(student);
    }
    
    showToast(result.message, result.success ? 'success' : 'error');
    
    if (result.success) {
        clearForm();
        renderTable();
    }
});

// Update Button
updateBtn.addEventListener('click', () => {
    if (currentEditRollNumber === null) {
        showToast('Please select a student to update', 'error');
        return;
    }
    studentForm.dispatchEvent(new Event('submit'));
});

// Clear Button
clearBtn.addEventListener('click', clearForm);

// Delete Student
function deleteStudent(rollNumber) {
    if (confirm('Are you sure you want to delete this student?')) {
        const result = manager.deleteStudent(rollNumber);
        showToast(result.message, result.success ? 'success' : 'error');
        renderTable();
        clearForm();
    }
}

// Search
searchBtn.addEventListener('click', () => {
    const searchText = searchInput.value.trim();
    
    if (!searchText) {
        showToast('Please enter search text', 'error');
        return;
    }
    
    const isNumber = !isNaN(searchText);
    
    if (isNumber) {
        const student = manager.searchByRollNumber(parseInt(searchText));
        if (student) {
            renderTable([student]);
            showToast('Student found', 'success');
        } else {
            renderTable([]);
            showToast('Student not found', 'error');
        }
    } else {
        const students = manager.searchByName(searchText);
        renderTable(students);
        if (students.length > 0) {
            showToast(`Found ${students.length} student(s)`, 'success');
        } else {
            showToast('No students found', 'error');
        }
    }
});

// Show All
showAllBtn.addEventListener('click', () => {
    searchInput.value = '';
    renderTable();
    showToast('Showing all students', 'info');
});

// Sort Buttons
sortGradeBtn.addEventListener('click', () => {
    renderTable(manager.sortByGrade());
    showToast('Sorted by Grade (Bubble Sort)', 'info');
});

sortAttendanceBtn.addEventListener('click', () => {
    renderTable(manager.sortByAttendance());
    showToast('Sorted by Attendance (Selection Sort)', 'info');
});

sortRollBtn.addEventListener('click', () => {
    renderTable(manager.sortByRollNumber());
    showToast('Sorted by Roll Number (Insertion Sort)', 'info');
});

// Export to CSV
exportBtn.addEventListener('click', () => {
    const csv = manager.exportToCSV();
    const blob = new Blob([csv], { type: 'text/csv;charset=utf-8;' });
    const url = window.URL.createObjectURL(blob);
    const a = document.createElement('a');
    a.href = url;
    a.download = `students_${Date.now()}.csv`;
    document.body.appendChild(a);
    a.click();
    document.body.removeChild(a);
    window.URL.revokeObjectURL(url);
    showToast('Data exported successfully', 'success');
});

// Import from CSV
importBtn.addEventListener('click', () => {
    fileInput.click();
});

fileInput.addEventListener('change', (e) => {
    const file = e.target.files[0];
    if (!file) return;
    
    const reader = new FileReader();
    reader.onload = (event) => {
        const result = manager.importFromCSV(event.target.result);
        showToast(result.message, result.success ? 'success' : 'error');
        renderTable();
        fileInput.value = '';
    };
    reader.onerror = () => {
        showToast('Failed to read file!', 'error');
    };
    reader.readAsText(file);
});

// Initial Render
console.log('Initializing application...');
renderTable();
console.log('Total students:', manager.count);