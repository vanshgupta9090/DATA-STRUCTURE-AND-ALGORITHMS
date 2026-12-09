class Student {
    constructor(name) {
        this._name = name;
    }

    get name() {
        return this._name;
    }

    set name(value) {
        this._name = value;
    }
}
let s = new Student("Rahul");
console.log(s.name);
s.name = "Amit";
console.log(s.name);