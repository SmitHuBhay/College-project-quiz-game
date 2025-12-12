// questions_medium.c
#include "quiz.h"

struct Question question_medium[100] = {

    // 1-20 (your original questions)
    {
        "Which device converts digital signals to analog?",
        "Hub", "Modem", "Router", "Switch",
        'B'
    },
    {
        "Which organ in the human body purifies blood?",
        "Heart", "Liver", "Kidneys", "Lungs",
        'C'
    },
    {
        "Who invented the telephone?",
        "Alexander Graham Bell", "Thomas Edison", "Nikola Tesla", "James Watt",
        'A'
    },
    {
        "Which gas is most abundant in Earth's atmosphere?",
        "Oxygen", "Nitrogen", "Carbon Dioxide", "Hydrogen",
        'B'
    },
    {
        "Who discovered penicillin?",
        "Alexander Fleming", "Marie Curie", "Louis Pasteur", "Edward Jenner",
        'A'
    },
    {
        "Which continent is the largest by land area?",
        "Asia", "Africa", "Europe", "Australia",
        'A'
    },
    {
        "What is the currency of Japan?",
        "Yuan", "Won", "Yen", "Ruble",
        'C'
    },
    {
        "Which is the hardest natural substance?",
        "Iron", "Diamond", "Platinum", "Quartz",
        'B'
    },
    {
        "How many players play in one football team on field?",
        "9", "10", "11", "12",
        'C'
    },
    {
        "What is the chemical symbol of Gold?",
        "Au", "Ag", "Go", "Gd",
        'A'
    },
    {
        "Which waves are used in microwave ovens?",
        "Gamma Rays", "Microwaves", "X-rays", "Ultraviolet",
        'B'
    },
    {
        "Which country won the ICC Cricket World Cup 2011?",
        "Australia", "India", "England", "South Africa",
        'B'
    },
    {
        "Who wrote 'The Ramayana'?",
        "Valmiki", "Tulsidas", "Ved Vyas", "Kalidas",
        'A'
    },
    {
        "Which planet has the most moons?",
        "Earth", "Mars", "Jupiter", "Mercury",
        'C'
    },
    {
        "Which blood cells help in blood clotting?",
        "RBC", "WBC", "Platelets", "Plasma",
        'C'
    },
    {
        "What is the national game of India?",
        "Hockey", "Cricket", "Kabaddi", "Football",
        'A'
    },
    {
        "Who is known as the Missile Man of India?",
        "Dr. Homi Bhabha", "Dr. APJ Abdul Kalam", "Vikram Sarabhai", "ISRO",
        'B'
    },
    {
        "Which instrument is used to measure earthquakes?",
        "Ammeter", "Seismograph", "Barometer", "Altimeter",
        'B'
    },
    {
        "Which festival is known as the Festival of Colors?",
        "Diwali", "Holi", "Eid", "Baisakhi",
        'B'
    },
    {
        "Which layer of atmosphere contains the ozone layer?",
        "Troposphere", "Stratosphere", "Mesosphere", "Thermosphere",
        'B'
    },

    // 21–100 (NEW medium questions)
    {
        "Which gas is needed for burning?",
        "Hydrogen", "Nitrogen", "Oxygen", "Helium",
        'C'
    },
    {
        "Who wrote 'Gitanjali'?",
        "Rabindranath Tagore", "Premchand", "Sarojini Naidu", "Subhash Chandra Bose",
        'A'
    },
    {
        "What does CPU stand for?",
        "Central Processing Unit", "Control Power Unit", "Central Program Unit", "Computer Power Unit",
        'A'
    },
    {
        "Which country is known as the Land of the Thunder Dragon?",
        "Nepal", "Bhutan", "China", "Japan",
        'B'
    },
    {
        "Which vitamin is known as the Sunshine Vitamin?",
        "Vitamin A", "Vitamin B", "Vitamin C", "Vitamin D",
        'D'
    },
    {
        "What is the SI unit of force?",
        "Joule", "Newton", "Pascal", "Watt",
        'B'
    },
    {
        "Which river is the longest in the world?",
        "Amazon", "Nile", "Ganga", "Mississippi",
        'B'
    },
    {
        "How many bones are in the adult human body?",
        "206", "201", "210", "199",
        'A'
    },
    {
        "Which country gifted the Statue of Liberty to USA?",
        "Spain", "Germany", "France", "Italy",
        'C'
    },
    {
        "What is the capital of Australia?",
        "Melbourne", "Sydney", "Canberra", "Perth",
        'C'
    },
    {
        "Which element has symbol 'O'?",
        "Osmium", "Oxygen", "Oxide", "Ozone",
        'B'
    },
    {
        "Which planet is known as Earth's twin?",
        "Mars", "Venus", "Mercury", "Jupiter",
        'B'
    },
    {
        "What is the freezing point of water?",
        "0°C", "10°C", "5°C", "20°C",
        'A'
    },
    {
        "What do we call animals that eat only plants?",
        "Carnivores", "Herbivores", "Omnivores", "Insectivores",
        'B'
    },
    {
        "Which metal is liquid at room temperature?",
        "Iron", "Silver", "Mercury", "Gold",
        'C'
    },
    {
        "Which gas do plants absorb?",
        "Oxygen", "Carbon Dioxide", "Nitrogen", "Helium",
        'B'
    },
    {
        "Which country is called the Land of White Elephants?",
        "Thailand", "China", "Vietnam", "Cambodia",
        'A'
    },
    {
        "Which is the smallest ocean?",
        "Pacific", "Atlantic", "Indian", "Arctic",
        'D'
    },
    {
        "Which instrument shows direction?",
        "Thermometer", "Compass", "Barometer", "Speedometer",
        'B'
    },
    {
        "What is HCl?",
        "Hydrochloric Acid", "Hydro Carbon", "Helium Chloride", "Hydrogen Carbonate",
        'A'
    },
    {
        "Which Indian city is known as the Silicon Valley of India?",
        "Delhi", "Bengaluru", "Hyderabad", "Mumbai",
        'B'
    },
    {
        "What is used to measure temperature?",
        "Barometer", "Thermometer", "Speedometer", "Hygrometer",
        'B'
    },
    {
        "Which is the longest river in India?",
        "Yamuna", "Ganga", "Godavari", "Brahmaputra",
        'B'
    },
    {
        "Which blood group is universal donor?",
        "A", "B", "AB", "O",
        'D'
    },
    {
        "Which blood group is universal recipient?",
        "A", "B", "AB", "O",
        'C'
    },
    {
        "Where is Eiffel Tower located?",
        "London", "Rome", "Paris", "Berlin",
        'C'
    },
    {
        "What is the capital of Canada?",
        "Toronto", "Ottawa", "Vancouver", "Montreal",
        'B'
    },
    {
        "Which gas is known as laughing gas?",
        "Nitrous Oxide", "Carbon Dioxide", "Hydrogen Sulfide", "Methane",
        'A'
    },
    {
        "What is the capital of Russia?",
        "Moscow", "Berlin", "Madrid", "Rome",
        'A'
    },
    {
        "Who discovered gravity?",
        "Newton", "Einstein", "Galileo", "Faraday",
        'A'
    },
    {
        "Which state is known as the Land of Five Rivers?",
        "Punjab", "Haryana", "Rajasthan", "Gujarat",
        'A'
    },
    {
        "Which Indian city is famous for tea?",
        "Jaipur", "Darjeeling", "Nagpur", "Lucknow",
        'B'
    },
    {
        "Which is the fastest bird?",
        "Hawk", "Eagle", "Peregrine Falcon", "Sparrow",
        'C'
    },
    {
        "Which is the hottest planet?",
        "Mercury", "Venus", "Mars", "Jupiter",
        'B'
    },
    {
        "What is the SI unit of pressure?",
        "Bar", "Pascal", "Newton", "Watt",
        'B'
    },
    {
        "What is the national currency of China?",
        "Won", "Yen", "Yuan", "Ringgit",
        'C'
    },
    {
        "What gas do plants release at night?",
        "Carbon dioxide", "Oxygen", "Nitrogen", "Hydrogen",
        'A'
    },
    {
        "What is the capital of Sri Lanka?",
        "Colombo", "Kandy", "Jaffna", "Anuradhapura",
        'A'
    },
    {
        "Who is known as Father of Computers?",
        "Charles Babbage", "Alan Turing", "Bill Gates", "Steve Jobs",
        'A'
    },
    {
        "Which sport uses the term 'love'?",
        "Cricket", "Tennis", "Football", "Hockey",
        'B'
    },
    {
        "Which is the longest bone in the human body?",
        "Tibia", "Fibula", "Femur", "Ulna",
        'C'
    },
    {
        "What is the chemical symbol of Sodium?",
        "So", "Na", "Sd", "Ns",
        'B'
    },

    // filler until 100 (you can add more advanced topics if needed)
    {
        "Which continent is called Dark Continent?",
        "Africa", "Asia", "Europe", "Australia",
        'A'
    },
    {
        "Which fruit contains Vitamin C?",
        "Apple", "Orange", "Banana", "Papaya",
        'B'
    },
    {
        "Which river flows through Egypt?",
        "Nile", "Amazon", "Thames", "Yangtze",
        'A'
    },
    {
        "Which organ produces insulin?",
        "Liver", "Kidney", "Pancreas", "Stomach",
        'C'
    },
    {
        "What is the study of weather called?",
        "Geology", "Meteorology", "Astronomy", "Biology",
        'B'
    },
    {
        "What is the hardest part of the human body?",
        "Bone", "Tooth Enamel", "Nail", "Skull",
        'B'
    },
    {
        "Which Indian scientist won Nobel Prize in Physics?",
        "CV Raman", "APJ Abdul Kalam", "Homi Bhabha", "Satyendra Nath Bose",
        'A'
    },
    {
        "What is the capital of Spain?",
        "Madrid", "Barcelona", "Seville", "Valencia",
        'A'
    },
    {
        "Which substance is formed when iron rusts?",
        "Iron Oxide", "Iron Sulfide", "Iron Chloride", "Iron Carbonate",
        'A'
    },
    {
        "Which animal is national animal of India?",
        "Lion", "Tiger", "Elephant", "Peacock",
        'B'
    },
    {
        "Which Indian scientist discovered Raman Effect?",
        "Newton", "Raman", "Bose", "Einstein",
        'B'
    },
    {
        "Which vitamin is present in sunlight?",
        "A", "B", "C", "D",
        'D'
    },
    {
        "Which gas is used by divers?",
        "Oxygen", "Hydrogen", "Helium", "Nitrogen",
        'C'
    },
    {
        "What is boiling temperature of water?",
        "50", "60", "90", "100",
        'D'
    },
    {
        "Which shape has 4 sides?",
        "Triangle", "Rectangle", "Pentagon", "Circle",
        'B'
    },
    {
        "Which gas causes global warming?",
        "Hydrogen", "Oxygen", "Carbon dioxide", "Nitrogen",
        'C'
    },
    {
        "What causes tides?",
        "Earth", "Moon", "Sun", "Clouds",
        'B'
    },
    {
        "Which planet is farthest from Sun?",
        "Mercury", "Mars", "Earth", "Neptune",
        'D'
    },
    {
        "Which is known as morning star?",
        "Mars", "Venus", "Jupiter", "Saturn",
        'B'
    },
    {
        "Which Indian state is Pink City in?",
        "Punjab", "Rajasthan", "Gujarat", "UP",
        'B'
    },
    {
        "What is Earth’s natural satellite?",
        "Sun", "Moon", "Mars", "Venus",
        'B'
    },
        {
        "What is the chemical symbol for potassium?",
        "P", "Pt", "K", "Po",
        'C'
    },
    {
        "Which country hosted the 2020 Summer Olympics?",
        "China", "Japan", "Brazil", "UK",
        'B'
    },
    {
        "Which organ controls body temperature?",
        "Heart", "Brain", "Liver", "Skin",
        'D'
    },
        {
        "Which planet has the most number of known moons?",
        "Earth", "Saturn", "Neptune", "Uranus",
        'B'
    },
    {
        "Which branch of science deals with the study of earthquakes?",
        "Seismology", "Volcanology", "Geology", "Geography",
        'A'
    },
    {
        "Which gas is responsible for the greenhouse effect primarily?",
        "Oxygen", "Nitrogen", "Carbon Dioxide", "Hydrogen",
        'C'
    },
    {
        "Which metal is most abundant in Earth’s crust?",
        "Iron", "Aluminium", "Copper", "Zinc",
        'B'
    },
    {
        "What is the speed of sound in air approximately?",
        "340 m/s", "150 m/s", "1000 m/s", "500 m/s",
        'A'
    },
    {
        "Which is the deepest ocean on Earth?",
        "Indian", "Arctic", "Atlantic", "Pacific",
        'D'
    },
    {
        "Which city is known as the City of Lakes in India?",
        "Udaipur", "Bhopal", "Nainital", "Srinagar",
        'A'
    },
    {
        "Which vitamin is also known as Ascorbic Acid?",
        "Vitamin A", "Vitamin C", "Vitamin D", "Vitamin B12",
        'B'
    },
    {
        "What does HTTP stand for?",
        "Hyper Text Transfer Protocol", "High Transfer Text Protocol", "Hyper Transfer Text Program", "Hyper Text Transfer Program",
        'A'
    },
    {
        "The SI unit of electric current is?",
        "Volt", "Ohm", "Ampere", "Watt",
        'C'
    },
    {
        "Which is considered the powerhouse of the cell?",
        "Nucleus", "Mitochondria", "Ribosome", "Golgi body",
        'B'
    },
    {
        "Which gas forms about 78\\% of Earths atmosphere?",
        "Oxygen", "Nitrogen", "Carbon Dioxide", "Argon",
        'B'
    },
    {
        "Who proposed the Theory of Relativity?",
        "Newton", "Einstein", "Bohr", "Galileo",
        'B'
    }
    //100
};
