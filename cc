.\msi2lmp.exe .\Layer -i -frc ..\frc_files\cvff.frc

mpiexec -n 8 lmp.exe -in Layer.in
