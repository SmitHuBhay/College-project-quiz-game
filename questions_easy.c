// questions_easy.c
#include "quiz.h"

struct Question question_easy[100] = {
    {
        "Which planet is known as the Red Planet?",
        "Earth", "Mars", "Venus", "Jupiter",
        'B'
    },
    {
        "How many days are there in a leap year?",
        "365", "366", "367", "360",
        'B'
    },
    {
        "What is the capital of India?",
        "Mumbai", "New Delhi", "Kolkata", "Chennai",
        'B'
    },
    {
        "Which animal is known as the King of the Jungle?",
        "Tiger", "Lion", "Elephant", "Bear",
        'B'
    },
    {
        "Which is the fastest land animal?",
        "Deer", "Cheetah", "Horse", "Tiger",
        'B'
    },
    {
        "How many colors are there in a rainbow?",
        "5", "6", "7", "8",
        'C'
    },
    {
        "Which gas do plants release during photosynthesis?",
        "Oxygen", "Carbon dioxide", "Nitrogen", "Hydrogen",
        'A'
    },
    {
        "Which is the largest mammal?",
        "Elephant", "Blue Whale", "Giraffe", "Hippopotamus",
        'B'
    },
    {
        "What is the boiling point of water?",
        "50°C", "75°C", "100°C", "150°C",
        'C'
    },
    {
        "Which country is known as the Land of the Rising Sun?",
        "China", "Japan", "Korea", "Thailand",
        'B'
    },
    {
        "How many continents are there in the world?",
        "5", "6", "7", "8",
        'C'
    },
    {
        "What is the closest star to Earth?",
        "Alpha Centauri", "Sirius", "The Sun", "Polaris",
        'C'
    },
    {
        "Which organ pumps blood in the human body?",
        "Brain", "Liver", "Heart", "Lungs",
        'C'
    },
    {
        "Which festival is known as the Festival of Lights?",
        "Holi", "Diwali", "Eid", "Onam",
        'B'
    },
    {
        "What is the largest planet in our Solar System?",
        "Earth", "Saturn", "Mars", "Jupiter",
        'D'
    },
    {
        "Which shape has four equal sides?",
        "Rectangle", "Square", "Triangle", "Pentagon",
        'B'
    },
    {
        "How many states are there in India?",
        "29", "28", "27", "30",
        'B'
    },
    {
        "Which of these is used to write on a blackboard?",
        "Pen", "Marker", "Chalk", "Crayon",
        'C'
    },
    {
        "Which bird can imitate human voice?",
        "Crow", "Pigeon", "Parrot", "Sparrow",
        'C'
    },
    {
        "Where do fish live?",
        "Air", "Water", "Tree", "Land",
        'B'
    },

    // 21-100 (new easy questions)
    {
        "How many legs does a spider have?",
        "6", "8", "10", "4",
        'B'
    },
    {
        "What do bees make?",
        "Milk", "Honey", "Butter", "Oil",
        'B'
    },
    {
        "Which month has 28 days?",
        "February", "June", "October", "December",
        'A'
    },
    {
        "Which fruit keeps the doctor away?",
        "Mango", "Apple", "Banana", "Orange",
        'B'
    },
    {
        "Which animal gives us milk?",
        "Dog", "Cow", "Horse", "Camel",
        'B'
    },
    {
        "Which country is famous for Pizza?",
        "India", "China", "Italy", "France",
        'C'
    },
    {
        "Which animal barks?",
        "Cat", "Dog", "Cow", "Goat",
        'B'
    },
    {
        "What colour is the sky?",
        "Blue", "Green", "Red", "Purple",
        'A'
    },
    {
        "How many minutes are there in an hour?",
        "30", "45", "60", "90",
        'C'
    },
    {
        "How many days are there in a week?",
        "5", "6", "7", "8",
        'C'
    },
    {
        "Which animal loves bananas?",
        "Elephant", "Monkey", "Lion", "Tiger",
        'B'
    },
    {
        "Which metal is used to make coins?",
        "Gold", "Copper", "Silver", "Bronze",
        'B'
    },
    {
        "Which festival is of colors?",
        "Diwali", "Holi", "Eid", "Christmas",
        'B'
    },
    {
        "Which animal lives in water?",
        "Dog", "Cat", "Fish", "Elephant",
        'C'
    },
    {
        "How many letters are in the English alphabet?",
        "26", "28", "30", "24",
        'A'
    },
    {
        "Which city is Taj Mahal in?",
        "Delhi", "Agra", "Jaipur", "Mumbai",
        'B'
    },
    {
        "Which animal has a long trunk?",
        "Elephant", "Lion", "Giraffe", "Bear",
        'A'
    },
    {
        "How many wheels does a bicycle have?",
        "1", "2", "3", "4",
        'B'
    },
    {
        "Which season is the hottest?",
        "Winter", "Summer", "Spring", "Autumn",
        'B'
    },
    {
        "Which sense organ helps us see?",
        "Ears", "Eyes", "Nose", "Tongue",
        'B'
    },
    {
        "Which sense organ helps us smell?",
        "Nose", "Tongue", "Ear", "Eye",
        'A'
    },
    {
        "Which gas do we breathe?",
        "Hydrogen", "Carbon dioxide", "Oxygen", "Nitrogen",
        'C'
    },
    {
        "Which planet do we live on?",
        "Mars", "Venus", "Earth", "Jupiter",
        'C'
    },
    {
        "Which shape has 3 sides?",
        "Circle", "Triangle", "Square", "Hexagon",
        'B'
    },
    {
        "Which is the national bird of India?",
        "Eagle", "Parrot", "Peacock", "Sparrow",
        'C'
    },
    {
        "What is H2O?",
        "Water", "Oxygen", "Sugar", "Salt",
        'A'
    },
    {
        "What is the national flower of India?",
        "Rose", "Sunflower", "Lotus", "Lily",
        'C'
    },
    {
        "Which fruit is yellow?",
        "Apple", "Banana", "Grapes", "Cherry",
        'B'
    },
    {
        "What is the color of grass?",
        "Blue", "Green", "Red", "Yellow",
        'B'
    },
    {
        "Which festival is celebrated on December 25?",
        "Holi", "Eid", "Christmas", "Diwali",
        'C'
    },
    {
        "Which animal has a hump?",
        "Cat", "Camel", "Zebra", "Cow",
        'B'
    },
    {
        "Which organ helps us think?",
        "Heart", "Brain", "Liver", "Lungs",
        'B'
    },
    {
        "Which animal is known as man’s best friend?",
        "Dog", "Horse", "Cat", "Goat",
        'A'
    },
    {
        "Which flower is used in tea?",
        "Lotus", "Rose", "Tulsi", "Mint",
        'D'
    },
    {
        "Which gas do humans exhale?",
        "Oxygen", "Carbon dioxide", "Nitrogen", "Hydrogen",
        'B'
    },
    {
        "How many legs does a cow have?",
        "2", "4", "6", "8",
        'B'
    },
    {
        "Which fruit has seeds outside?",
        "Strawberry", "Apple", "Grapes", "Mango",
        'A'
    },
    {
        "Which animal has stripes?",
        "Tiger", "Dog", "Cow", "Camel",
        'A'
    },
    {
        "Which vegetable is orange?",
        "Carrot", "Tomato", "Potato", "Cabbage",
        'A'
    },
    {
        "What grows from a seed?",
        "Car", "Tree", "Building", "Rock",
        'B'
    },
    {
        "Which planet is closest to the Sun?",
        "Earth", "Mars", "Mercury", "Venus",
        'C'
    },
    {
        "Which organ helps us breathe?",
        "Heart", "Lungs", "Liver", "Brain",
        'B'
    },
    {
        "Which place is the hottest?",
        "Desert", "Mountain", "Ocean", "Forest",
        'A'
    },
    {
        "Which is the smallest bird?",
        "Crow", "Sparrow", "Hummingbird", "Parrot",
        'C'
    },
    {
        "Which planet has rings?",
        "Mars", "Jupiter", "Venus", "Saturn",    
        'D'
    },
    {
        "What is frozen water called?",
        "Ice", "Steam", "Snow", "Rain",
        'A'
    },
    {
        "Which direction does the Sun rise?",
        "North", "East", "West", "South",
        'B'
    },
    {
        "What do cows eat?",
        "Grass", "Meat", "Fish", "Insects",
        'A'
    },
    {
        "Which bird lays eggs?",
        "Parrot", "All birds", "Rabbit", "Bat",
        'B'
    },
    {
        "Which instrument is used to tell the time?",
        "Thermometer", "Clock", "Scale", "Ruler",
        'B'
    },
    {
        "How many hours are there in a day?",
        "12", "18", "24", "30",
        'C'
    },
    {
        "Which animal says 'meow'?",
        "Dog", "Cat", "Cow", "Goat",
        'B'
    },
    {
        "Which shape is round?",
        "Square", "Triangle", "Circle", "Rectangle",
        'C'
    },
    {
        "Which organ do we use to hear?",
        "Eyes", "Nose", "Ears", "Tongue",
        'C'
    },
    {
        "Which is the largest ocean on Earth?",
        "Indian Ocean", "Atlantic Ocean", "Pacific Ocean", "Arctic Ocean",
        'C'
    },
    {
        "Which animal gives us wool?",
        "Cow", "Sheep", "Goat", "Dog",
        'B'
    },
    {
        "Which object do we see in the night sky as a big white circle?",
        "Sun", "Moon", "Earth", "Mars",
        'B'
    },
    {
        "Which vehicle flies in the sky?",
        "Car", "Bus", "Aeroplane", "Train",
        'C'
    },
    {
        "Which game is played with a bat and ball in India?",
        "Football", "Cricket", "Hockey", "Chess",
        'B'
    },
    {
        "How many days are there in a weekend?",
        "1", "2", "3", "4",
        'B'
    },
    {
        "Which part of the plant is usually green and makes food?",
        "Root", "Stem", "Leaf", "Flower",
        'C'
    },
    {
        "Which animal has a long neck?",
        "Lion", "Giraffe", "Camel", "Dog",
        'B'
    },
    {
        "What do we wear on our feet?",
        "Hat", "Gloves", "Shoes", "Belt",
        'C'
    },
    {
        "Which festival is known for bursting firecrackers in India?",
        "Holi", "Diwali", "Eid", "Baisakhi",
        'B'
    },
    {
        "Which animal lives in a polar region and is white?",
        "Polar bear", "Tiger", "Elephant", "Leopard",
        'A'
    },
    {
        "What do we drink to stay healthy and strong?",
        "Milk", "Soda", "Oil", "Vinegar",
        'A'
    },
    {
        "Which device do we use to talk to someone far away?",
        "Telephone", "Television", "Refrigerator", "Microwave",
        'A'
    },
    {
        "What do we use to brush our teeth?",
        "Comb", "Toothbrush", "Spoon", "Pencil",
        'B'
    },
    {
        "Which animal can hop and has a pouch?",
        "Kangaroo", "Dog", "Cat", "Horse",
        'A'
    },
    {
        "Which living thing gives us eggs to eat?",
        "Cow", "Hen", "Goat", "Sheep",
        'B'
    },
    {
        "Which animal is known for its black and white stripes and looks like a horse?",
        "Zebra", "Deer", "Donkey", "Buffalo",
        'A'
    },
    {
        "Which fruit is known as the 'king of fruits' in India?",
        "Apple", "Banana", "Mango", "Grapes",
        'C'
    },
    {
        "Which part of the body do we use to smell?",
        "Nose", "Ear", "Eye", "Hand",
        'A'
    },
    {
        "Which natural satellite goes around the Earth?",
        "Mars", "Sun", "Moon", "Jupiter",
        'C'
    },
    {
        "Which season has a lot of rain?",
        "Summer", "Rainy (Monsoon)", "Winter", "Autumn",
        'B'
    },
    {
        "Which thing shows us our reflection?",
        "Mirror", "Book", "Chair", "Table",
        'A'
    },
    {
        "What do we wear when it rains?",
        "Sunglasses", "Raincoat", "Shorts", "Cap",
        'B'
    },
    {
        "Which animal lives in a burrow and likes carrots in cartoons?",
        "Rabbit", "Lion", "Elephant", "Monkey",
        'A'
    },
    {
        "What do we call water that falls from the sky?",
        "Snow", "Rain", "Fog", "Ice",
        'B'
    },
    {
        "Which thing helps us to write on paper?",
        "Knife", "Pen", "Plate", "Spoon",
        'B'
    }
    //100
};
