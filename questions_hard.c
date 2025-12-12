// questions_hard.c
#include "quiz.h"

struct Question question_hard[100] = {

    // your original 20
    {
        "Which file system is the default on many modern Linux distributions such as Ubuntu?",
        "NTFS", "ext4", "FAT32", "HFS+",
        'B'
    },
    {
        "What is the time complexity of binary search on a sorted array (worst case)?",
        "O(n)", "O(log n)", "O(n log n)", "O(1)",
        'B'
    },
    {
        "Which traversal of a Binary Search Tree gives the keys in sorted order?",
        "Preorder", "Postorder", "Inorder", "Level-order",
        'C'
    },
    {
        "Which data structure is most suitable for implementing an UNDO feature in a text editor?",
        "Queue", "Stack", "Linked List", "Heap",
        'B'
    },
    {
        "On a typical 64-bit system, what is the size of a pointer (e.g., int*) in bytes?",
        "2", "4", "8", "16",
        'C'
    },
    {
        "Which of the following is NOT a valid C variable name?",
        "value2", "total_sum", "_temp", "2value",
        'D'
    },
    {
        "Which collision resolution technique in hashing stores elements in linked lists?",
        "Open addressing", "Linear probing", "Chaining", "Double hashing",
        'C'
    },
    {
        "Which of the following is NOT a necessary condition for deadlock?",
        "Mutual exclusion", "Hold and wait", "No preemption", "Circular wait",
        'C'
    },
    {
        "Which memory management technique mainly avoids external fragmentation?",
        "Segmentation", "Paging", "Swapping", "Overlays",
        'B'
    },
    {
        "Which CPU scheduling algorithm is most commonly used in time-sharing systems?",
        "FCFS", "SJF Non-preemptive", "Priority Non-preemptive", "Round Robin",
        'D'
    },
    {
        "In Linux, which command is used to search for a pattern inside files?",
        "cat", "grep", "chmod", "touch",
        'B'
    },
    {
        "In Linux, which command is used to change the permissions of a file?",
        "chown", "chmod", "ps", "mv",
        'B'
    },
    {
        "Who was the first Indian to travel into space?",
        "Kalpana Chawla", "Sunita Williams", "Rakesh Sharma", "Yuri Gagarin",
        'C'
    },
    {
        "Who wrote the book 'The Discovery of India'?",
        "Rabindranath Tagore", "Jawaharlal Nehru", "Sardar Patel", "Subhas Chandra Bose",
        'B'
    },
    {
        "Which is the largest Indian state by area?",
        "Madhya Pradesh", "Maharashtra", "Uttar Pradesh", "Rajasthan",
        'D'
    },
    {
        "Which city is known as the 'Silicon Valley of India'?",
        "Hyderabad", "Pune", "Chennai", "Bengaluru",
        'D'
    },
    {
        "In which year was the United Nations (UN) founded?",
        "1919", "1939", "1945", "1960",
        'C'
    },
    {
        "The Tropic of Cancer lies at approximately which latitude?",
        "0°", "23.5° North", "23.5° South", "66.5° North",
        'B'
    },
    {
        "What is the chemical formula of ozone?",
        "O2", "O3", "O4", "CO2",
        'B'
    },
    {
        "The Nobel Peace Prize is awarded in which city?",
        "Stockholm", "Oslo", "Geneva", "London",
        'B'
    },

    // 21–100 new
    {
        "What is the time complexity of quicksort average case?",
        "O(n)", "O(n log n)", "O(n^2)", "O(log n)",
        'B'
    },
    {
        "Which planet has the shortest day?",
        "Earth", "Mars", "Jupiter", "Saturn",
        'C'
    },
    {
        "Which Indian physicist proposed the Boson?",
        "Ramanujan", "Raman", "Satyendra Nath Bose", "Homi Bhabha",
        'C'
    },
    {
        "What is the speed of light approximately?",
        "3×10^5 m/s", "3×10^8 m/s", "3×10^6 m/s", "3×10^4 m/s",
        'B'
    },
    {
        "In C, sizeof(char) is always?",
        "1 byte", "2 bytes", "4 bytes", "OS dependent",
        'A'
    },
    {
        "Which sorting algorithm is stable?",
        "Quick Sort", "Merge Sort", "Heap Sort", "Selection Sort",
        'B'
    },
    {
        "Which OS developed UNIX originally?",
        "Microsoft", "Bell Labs", "IBM", "Apple",
        'B'
    },
    {
        "Which device separates two networks?",
        "Switch", "Hub", "Router", "Repeater",
        'C'
    },
    {
        "IPv6 address length?",
        "32-bit", "64-bit", "128-bit", "256-bit",
        'C'
    },
    {
        "Which protocol secures data over networks?",
        "FTP", "HTTP", "HTTPS", "Telnet",
        'C'
    },
    {
        "Which SQL command removes a table?",
        "DELETE", "DROP", "TRUNCATE", "REMOVE",
        'B'
    },
    {
        "Which CPU register holds address of next instruction?",
        "IR", "PC", "MAR", "ACC",
        'B'
    },
    {
        "Which Indian mathematician was awarded Fields Medal?",
        "Srinivasa Ramanujan", "Manjul Bhargava", "Aryabhata", "None",
        'B'
    },
    {
        "Which layer of OSI handles error control?",
        "Physical", "Data Link", "Transport", "Network",
        'B'
    },
    {
        "Which is the strongest fundamental force?",
        "Weak", "Strong", "Gravitational", "Electromagnetic",
        'B'
    },
    {
        "Which instrument measures air pressure?",
        "Thermometer", "Barometer", "Hydrometer", "Anemometer",
        'B'
    },
    {
        "RAM stands for?",
        "Random Access Memory", "Read Access Memory", "Run Access Memory", "Real Access Memory",
        'A'
    },
    {
        "Which number system does computer use internally?",
        "Decimal", "Binary", "Octal", "Hexadecimal",
        'B'
    },
    {
        "What is the chemical name of table salt?",
        "NaCl", "KCl", "MgCl2", "NaOH",
        'A'
    },
    {
        "Which planet has Great Red Spot?",
        "Mars", "Saturn", "Jupiter", "Uranus",
        'C'
    },
    {
        "Who discovered electricity?",
        "Faraday", "Oersted", "Newton", "Einstein",
        'A'
    },
    {
        "Which element has highest electronegativity?",
        "Oxygen", "Chlorine", "Fluorine", "Nitrogen",
        'C'
    },
    {
        "Which data structure uses FIFO?",
        "Stack", "Queue", "Tree", "Graph",
        'B'
    },
    {
        "Who is the father of C language?",
        "James Gosling", "Dennis Ritchie", "Bjarne Stroustrup", "Guido van Rossum",
        'B'
    },
    {
        "Which is not an OS?",
        "Linux", "Unix", "Windows", "Oracle",
        'D'
    },
    {
        "Which company created Java?",
        "Sun Microsystems", "Apple", "IBM", "Microsoft",
        'A'
    },
    {
        "Time complexity of bubble sort worst case?",
        "O(n)", "O(log n)", "O(n log n)", "O(n^2)",
        'D'
    },
    {
        "Which gas protects Earth from UV rays?",
        "Nitrogen", "Ozone", "Carbon Dioxide", "Oxygen",
        'B'
    },
    {
        "Who wrote A Brief History of Time?",
        "Hawking", "Einstein", "Feynman", "Newton",
        'A'
    },
    {
        "Which organ controls balance?",
        "Cerebellum", "Cortex", "Medulla", "Thalamus",
        'A'
    },
    {
        "Which country developed first atomic bomb?",
        "USA", "Germany", "Russia", "Japan",
        'A'
    },
    {
        "Which company created Windows?",
        "Microsoft", "Apple", "IBM", "Dell",
        'A'
    },
    {
        "Which protocol sends email?",
        "HTTP", "SMTP", "FTP", "IMAP",
        'B'
    },
    {
        "Which protocol receives email?",
        "POP/IMAP", "SMTP", "DNS", "FTP",
        'A'
    },
    {
        "Which organ purifies blood in humans?",
        "Liver", "Kidneys", "Heart", "Lungs",
        'B'
    },
    {
        "Fundamental unit of heredity?",
        "Chromosome", "Gene", "DNA", "RNA",
        'B'
    },
    {
        "Memory that loses data when power off?",
        "ROM", "RAM", "HDD", "SSD",
        'B'
    },
    {
        "Which star is at center of Solar System?",
        "Moon", "Mars", "Earth", "Sun",
        'D'
    },
    {
        "Which country invented Internet?",
        "Russia", "USA", "Japan", "China",
        'B'
    },
    {
        "Which layer routes packets?",
        "Physical", "Data Link", "Network", "Transport",
        'C'
    },
    {
        "Which chemical is in bleach?",
        "NaOCl", "NaOH", "H2O2", "HCl",
        'A'
    },
    {
        "Which Indian won Nobel Prize in Economics?",
        "Amartya Sen", "Tagore", "Vivekananda", "Gandhi",
        'A'
    },
    {
        "Which planet is blue?",
        "Mars", "Neptune", "Mercury", "Venus",
        'B'
    },
    {
        "Which programming paradigm is C?",
        "OOP", "Functional", "Procedural", "Logical",
        'C'
    },
    {
        "What is 1 byte equal to?",
        "4 bits", "8 bits", "16 bits", "32 bits",
        'B'
    },
    {
        "Which unit measures frequency?",
        "Newton", "Pascal", "Hertz", "Watt",
        'C'
    },
    {
        "Humans have how many chromosomes?",
        "23", "46", "44", "48",
        'B'
    },
    {
        "Which Indian wrote Discovery of India?",
        "Gandhi", "Nehru", "Tagore", "Patel",
        'B'
    },
    {
        "Most abundant metal in Earth’s crust?",
        "Iron", "Aluminium", "Copper", "Magnesium",
        'B'
    },
    {
        "Which gas causes acid rain?",
        "CO2", "SO2", "O2", "N2",
        'B'
    },
    {
        "Which computer part performs arithmetic?",
        "CU", "ALU", "RAM", "ROM",
        'B'
    },
    {
        "Who developed Python?",
        "Bjarne", "Guido van Rossum", "James Gosling", "Ritchie",
        'B'
    },
    {
        "Which protocol translates domain name to IP?",
        "HTTP", "FTP", "DNS", "SMTP",
        'C'
    },
    {
        "Which gas is used in refrigerators?",
        "Ammonia", "CO2", "O2", "Nitrogen",
        'A'
    },
    {
        "Which is the rarest blood group?",
        "AB-", "O-", "B-", "A+",
        'A'
    },
    {
        "Which storage is fastest?",
        "HDD", "SSD", "DVD", "Tape",
        'B'
    },
    {
        "Which part of brain deals with memory?",
        "Cerebellum", "Hippocampus", "Medulla", "Pons",
        'B'
    },
    {
        "Which protocol encrypts web traffic?",
        "FTP", "SSH", "HTTPS", "POP3",
        'C'
    },
    {
        "Who invented WWW?",
        "Tim Berners-Lee", "Gates", "Jobs", "Musk",
        'A'
    },
    {
        "Which country launched Chandrayaan?",
        "USA", "Russia", "India", "China",
        'C'
    },
    {
        "Which planet has rings?",
        "Mars", "Venus", "Saturn", "Mercury",
        'C'
    },
    {
        "What is the SI unit of power?",
        "Watt", "Volt", "Ohm", "Newton",
        'A'
    },
    {
        "Chandrasekhar limit relates to?",
        "Black holes", "White dwarfs", "Galaxies", "Planets",
        'B'
    },
    {
        "Which element is in hemoglobin?",
        "Magnesium", "Calcium", "Iron", "Copper",
        'C'
    },
    {
        "Which wave has highest frequency?",
        "Radio", "Microwave", "X-ray", "Gamma",
        'D'
    },
    {
        "Which process converts solid to gas?",
        "Fusion", "Sublimation", "Evaporation", "Condensation",
        'B'
    },
    {
        "Who wrote 'Origin of Species'?",
        "Darwin", "Newton", "Lamarck", "Mendel",
        'A'
    },
    {
        "Wi-Fi uses which frequency band?",
        "1-2 MHz", "2.4 GHz", "1 GHz", "100 MHz",
        'B'
    },
    {
        "Largest gland in human body?",
        "Liver", "Pancreas", "Kidney", "Spleen",
        'A'
    },
        {
        "Which type of memory is closest to the CPU?",
        "RAM", "Cache", "Hard Disk", "SSD",
        'B'
    },
    {
        "Which scheduling algorithm can cause starvation?",
        "FCFS", "SJF", "RR", "EDF",
        'B'
    },
    {
        "Which protocol resolves IP address to MAC address?",
        "DNS", "ARP", "RARP", "DHCP",
        'B'
    },
    {
        "In cryptography, AES stands for?",
        "Advanced Encryption Standard", "Applied Encryption Scheme", "Automatic Encoding System", "Advanced Encoding System",
        'A'
    },
    {
        "Which type of database model organizes data in tables?",
        "Hierarchical", "Network", "Relational", "Object",
        'C'
    },
    {
        "Which of the following sorting algorithms is in-place?",
        "Merge Sort", "Counting Sort", "Quick Sort", "Bucket Sort",
        'C'
    },
    {
        "What is the output device for directly producing paper printouts?",
        "Monitor", "Scanner", "Printer", "Projector",
        'C'
    },
    {
        "Which chemical formula represents methane?",
        "CH4", "C2H6", "CO2", "NH3",
        'A'
    },
    {
        "Which semiconductor material is most commonly used?",
        "Germanium", "Silicon", "Copper", "Carbon",
        'B'
    },
    {
        "Which algorithm is used in public–key encryption?",
        "AES", "RSA", "DES", "3DES",
        'B'
    },
    {
        "Which phenomenon explains why sky appears blue?",
        "Diffusion", "Scattering", "Refraction", "Reflection",
        'B'
    }
    //100
};
