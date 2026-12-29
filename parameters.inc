# LAMMPS Include File
# Licensed under CC BY 4.0
# A Set of Tutorials for the LAMMPS Simulation Package (LiveCoMS, 2025)
# By Simon Gravelle, Cecilia M. S. Alvares, Jacob R. Gissinger, and Axel Kohlmeyer
# Please cite doi.org/10.33011/livecoms.6.1.3037
# Find more on GitHub: https://github.com/lammpstutorials

labelmap atom 1 OW 2 HW
labelmap bond 1 OW-HW
labelmap angle 1 HW-OW-HW


mass OW 15.9994 # H2O O (SPC/Fw)
mass HW 1.008 # H2O H (SPC/Fw)


pair_coeff OW OW 0.155 3.165
pair_coeff HW HW 0.0 0.0



bond_coeff OW-HW 529.581 1.012


angle_coeff HW-OW-HW 37.95 113.24

