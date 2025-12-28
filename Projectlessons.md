We use enums because string and bool are not suitable for representing a book’s state.
A string can accept any value, including invalid ones, so it does not enforce constraints and is unsafe for production.
A bool is limited to two values, but it is not self-explanatory and does not clearly express what each value represents.
An enum solves both problems by providing a fixed set of meaningful states, making the code safer, clearer, and easier to maintain.
One important thing i need to know that i dont need to write all destructors everywhere  write there only you make memry as heap connceting to db ofr you are doing file reading others could elaos be you are using raw pointer then you need a destructor else prefer rule of zero 
