"""Generate a fictional ZIP with Scorecard-style names and fields."""
from pathlib import Path
from zipfile import ZipFile, ZIP_DEFLATED

def write_fixture(path):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    with ZipFile(path, "w", compression=ZIP_DEFLATED) as archive:
        archive.writestr("MERGED2020_21_PP.csv", "UNITID,INSTNM,INEXPFTE,PCTPELL,ADM_RATE\n001,Fictional College A,15000,0.25,0.60\n002,Fictional College B,PrivacySuppressed,NULL,0.81\n")
        archive.writestr("subdir/MERGED2021_22_PP.csv", "unitid,instnm,inexpfte,pctpell\n001,Fictional College A,16000,.26\n003,Fictional College C,NaN,PS\n".replace("NaN", "NA"))
        archive.writestr("program_data.csv", "unused\nnot an institution file\n")
    return path

if __name__ == "__main__":
    print(write_fixture(Path(__file__).resolve().parent / "output" / "fixture.zip"))
