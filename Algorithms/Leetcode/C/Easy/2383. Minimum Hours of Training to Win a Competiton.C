int minNumberOfHours(int initialEnergy, int initialExperience, int* energy, int energySize, int* experience, int experienceSize) {
    int needExp = 0;
    int allEnergy = 0;
    for(int i = 0;i < energySize;i++){
        allEnergy += energy[i];
        if(initialExperience - experience[i] <= 0){
            int train = experience[i] + 1 - initialExperience;
            needExp += train;
            initialExperience += train;
        }
        initialExperience += experience[i];
    }
    int needEnergy = allEnergy >= initialEnergy ? (allEnergy - initialEnergy + 1) : 0;

    return needEnergy + needExp;
}