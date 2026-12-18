CS 210 – Project One: Chada Tech Clock Application

Project Overview

For Project One, I developed a dual-clock application for Chada Tech using C++. The purpose of the program was to display time in both 12-hour and 24-hour formats while allowing users to manually adjust the displayed time through an interactive menu.

The application accepts an initial hour, minute, and second from the user. It then displays both clock formats simultaneously and provides options to add one hour, one minute, or one second. The program continues running until the user chooses to exit.

I organized the project into three files: main.cpp, Clock.cpp, and Clock.h. This allowed me to separate the main program functionality from the Clock class declaration and implementation.

What I Did Particularly Well

One area I believe I did particularly well was organizing my program using object-oriented programming principles. Instead of putting all the functionality inside the main function, I created a Clock class to manage the application’s time information and operations.

I also used private data members to store hours, minutes, and seconds. This helped demonstrate encapsulation and allowed the Clock class to manage its own internal information.

Another area I did well was implementing the time conversion and rollover logic. The application maintains one internal 24-hour time representation and uses it to generate both clock displays. This keeps the two displays synchronized.

I also included input validation and separated the menu operations into individual functions, making the program easier to follow.

Opportunities for Improvement

Although the program meets its project requirements, there are several areas where I could improve it.

I could strengthen input validation to account for situations such as end-of-file input and repeated invalid entries. I could also improve the way the program handles unexpected conditions and expand testing around time boundaries, including midnight, noon, and the transition from 59 seconds to the next minute.

Another improvement would be to make functions that only display or return information constant methods where appropriate. I could also avoid using using namespace std inside header files to reduce potential naming conflicts as projects become larger.

These improvements would make the application more reliable, maintainable, and adaptable to future development.

Challenges and Resources

One of the more challenging aspects of this project was understanding how to organize a C++ application across multiple files. Learning how the header file, implementation file, and main program work together helped me develop a better understanding of classes and object-oriented programming.

Another challenge was implementing the time calculations correctly. For example, adding a second should increase the minute when seconds reach 60, and adding a minute should increase the hour when minutes reach 60. I also needed to account for the clock returning to midnight after reaching 24 hours.

I approached these challenges by breaking the functionality into smaller methods and working through the logic individually. I also used comments to document important sections of the code.

Moving forward, I plan to continue using official C++ documentation, GitHub, development environments, and debugging tools to strengthen my ability to solve programming problems independently.

Transferable Skills

This project helped me develop several skills that will transfer to future programming assignments and professional software development.

These include object-oriented programming, encapsulation, modular programming, input validation, debugging, function development, and working with multiple source files.

I also gained experience thinking through conditional logic and handling boundary conditions. These concepts are useful beyond clock applications and can be applied to larger systems involving data processing, application development, and automation.

Maintainability, Readability, and Adaptability

I made the program more maintainable by separating the Clock class declaration, its implementation, and the main user interface into three files.

The Clock.h file defines the class and its available methods, while Clock.cpp contains the implementation of those methods. The main.cpp file manages user input, menu selections, and the overall program flow.

I also used descriptive function names, comments, and smaller reusable functions to make the code easier to understand.

Maintaining one internal time representation also made the application more adaptable because both clock formats use the same underlying information.

Future Development

This project was an important step in strengthening my C++ foundation. It helped me move beyond writing individual statements and begin thinking about how different components of a software application work together.

As I continue through my Computer Science program, I want to build on these skills by developing larger applications, working with databases and APIs, and eventually applying object-oriented programming to more advanced software and engineering projects.
