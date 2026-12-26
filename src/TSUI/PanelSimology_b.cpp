// cTSWinProcPanelSimology: sub-panel tab numbering.
class cTSWinProcPanelSimology {
public:
    long GetSubPanelButtonID(long index);  // guess
    long GetSubPanelIndex(long index);     // guess
};

long cTSWinProcPanelSimology::GetSubPanelIndex(long index) {
    return index + 1;
}

long cTSWinProcPanelSimology::GetSubPanelButtonID(long index) {
    return (index + 4) << 28;
}
