#include <iostream>
using namespace std;

void dayPlan(int day)
{
    switch(day)
    {
        case 1:
            cout << "\nDAY 1 - CHEST & TRICEPS\n";
            cout << "Workout:\n";
            cout << "- Warm-up: Jumping Jacks (5 min)\n";
            cout << "- Push-ups (3 sets)\n";
            cout << "- Bench Press\n";
            cout << "- Tricep Dips\n";
            cout << "- Cool-down Stretching\n";

            cout << "Meals:\n";
            cout << "- Breakfast: Oats + Milk + Banana\n";
            cout << "- Lunch: Rice + Dal + Salad\n";
            cout << "- Snack: Fruit + Nuts\n";
            cout << "- Dinner: Roti + Paneer\n";
            break;

        case 2:
            cout << "\nDAY 2 - BACK & BICEPS\n";
            cout << "Workout:\n";
            cout << "- Warm-up: Skipping (5 min)\n";
            cout << "- Pull-ups\n";
            cout << "- Dumbbell Rows\n";
            cout << "- Bicep Curls\n";
            cout << "- Cool-down Stretching\n";

            cout << "Meals:\n";
            cout << "- Breakfast: Eggs + Toast\n";
            cout << "- Lunch: Brown Rice + Chicken\n";
            cout << "- Snack: Yogurt\n";
            cout << "- Dinner: Roti + Vegetables\n";
            break;

        case 3:
            cout << "\nDAY 3 - LEGS\n";
            cout << "Workout:\n";
            cout << "- Warm-up: Jogging (5 min)\n";
            cout << "- Squats\n";
            cout << "- Lunges\n";
            cout << "- Leg Press\n";
            cout << "- Calf Raises\n";

            cout << "Meals:\n";
            cout << "- Breakfast: Poha\n";
            cout << "- Lunch: Rice + Rajma\n";
            cout << "- Snack: Peanut Butter Sandwich\n";
            cout << "- Dinner: Roti + Curd\n";
            break;

        case 4:
            cout << "\nDAY 4 - SHOULDERS\n";
            cout << "Workout:\n";
            cout << "- Warm-up: Arm Circles\n";
            cout << "- Shoulder Press\n";
            cout << "- Lateral Raises\n";
            cout << "- Shrugs\n";

            cout << "Meals:\n";
            cout << "- Breakfast: Smoothie\n";
            cout << "- Lunch: Roti + Dal\n";
            cout << "- Snack: Fruits\n";
            cout << "- Dinner: Paneer + Salad\n";
            break;

        case 5:
            cout << "\nDAY 5 - CORE & ABS\n";
            cout << "Workout:\n";
            cout << "- Plank\n";
            cout << "- Crunches\n";
            cout << "- Leg Raises\n";
            cout << "- Russian Twists\n";

            cout << "Meals:\n";
            cout << "- Breakfast: Boiled Eggs\n";
            cout << "- Lunch: Rice + Vegetables\n";
            cout << "- Snack: Nuts\n";
            cout << "- Dinner: Soup + Roti\n";
            break;

        case 6:
            cout << "\nDAY 6 - CARDIO\n";
            cout << "Workout:\n";
            cout << "- Running\n";
            cout << "- Cycling\n";
            cout << "- Skipping\n";
            cout << "- Cool-down Stretch\n";

            cout << "Meals:\n";
            cout << "- Breakfast: Fruit Bowl\n";
            cout << "- Lunch: Light Meal\n";
            cout << "- Snack: Green Tea\n";
            cout << "- Dinner: Salad\n";
            break;

        case 7:
            cout << "\nDAY 7 - REST & RECOVERY\n";
            cout << "Workout:\n";
            cout << "- Light Walking\n";
            cout << "- Yoga & Stretching\n";

            cout << "Meals:\n";
            cout << "- Breakfast: Healthy Smoothie\n";
            cout << "- Lunch: Balanced Diet\n";
            cout << "- Snack: Fruits\n";
            cout << "- Dinner: Light Meal\n";
            break;
    }
}

int main()
{
    cout << "WEEKLY WORKOUT & MEAL PLAN\n";

    for(int day = 1; day <= 7; day++)
    {
        dayPlan(day);
    }

    cout << "\nStay Fit & Healthy!\n";
    return 0;
}
