// cTSDataImporterExporter: destructor.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZPersistDBSegment;
class cITSDataImportExportContext;

class cITSDataImporterExporter : public cIGZUnknown {
public:
    virtual bool Load(cIGZPersistDBSegment* segment, unsigned long instance, unsigned long id, void** out) = 0;
    virtual bool Import(cITSDataImportExportContext* context) = 0;
    virtual bool Export(cITSDataImportExportContext* context) = 0;
};

class cTSDataImporterExporter : public cITSDataImporterExporter {
public:
    virtual ~cTSDataImporterExporter();
};

cTSDataImporterExporter::~cTSDataImporterExporter() {}
