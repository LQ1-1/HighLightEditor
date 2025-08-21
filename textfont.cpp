#include "textfont.h"

std::unordered_map<int,QString>Index_HighLightStyle={{0,"STYLE1"},{1,"STYLE2"},{2,"STYLE3"},{3,"STYLE4"},{4,"STYLE5"},{5,"STYLE6"}};

TEXTFONT::TEXTFONT(QObject *parent) : QObject(parent)
{
    //normal1的部分
    this->mBackgroundColor="黑色";
    this->mMenuBarTextColor="白色";
    this->mToolBar=true;

    //字体字号的部分
    this->mKeywordhighlightStyle="STYLE1";
    this->mHighlightstyle=0;
    this->mBold=false;
    this->mLean=false;
    this->mUnderline=false;
    this->mEliminateline=false;
    this->mFontFamily="Consolas";
    this->mFontSize=12;

    //normal2的部分
    this->mDefaultFileType=".txt";
    this->mAutoCompleteFileType=true;
    this->mDefaultFilePath="";                      //路径为空，会要求选择路径
    this->mAutoCompleteLineIndicator=true;
    this->mAutoRotateJudger=true;
    this->mAutoAddPrecision=true;
}

TEXTFONT::~TEXTFONT()
{

}

void TEXTFONT::setTextEditText(QTextEdit &textedit,QTextBrowser &textbrowser)
{
    //给已经在textedit里面的文本设置字体，字号等等

    QFont font(this->mFontFamily,mFontSize);
    textedit.setFont(font);
    textbrowser.setFont(font);
}

void TEXTFONT::CoverupNormal1(const TEXTFONT &OTHER)
{
    //影响背景颜色和工具条，这部分内容需要改完马上就生效
    //normal1的部分
    this->mBackgroundColor=OTHER.mBackgroundColor;
    this->mMenuBarTextColor=OTHER.mMenuBarTextColor;
    this->mToolBar=OTHER.mToolBar;
}

void TEXTFONT::CoverupFontFamily(const TEXTFONT &OTHER)
{
    //影响字体，这部分内容需要改完马上就生效
    //字体字号的部分
    this->mKeywordhighlightStyle=OTHER.mKeywordhighlightStyle;
    this->mBold=OTHER.mBold;
    this->mLean=OTHER.mLean;
    this->mUnderline=OTHER.mUnderline;
    this->mEliminateline=OTHER.mEliminateline;
    this->mHighlightstyle=OTHER.mHighlightstyle;
    this->mFontFamily=OTHER.mFontFamily;
    this->mFontSize=OTHER.mFontSize;
}

void TEXTFONT::CoverupNormal2(const TEXTFONT &OTHER)
{
    //影响路径，这部分内容只会在点击保存或者另存为的时候发挥作用(不是改完马上发挥作用)
    //normal2的部分
    this->mDefaultFileType=OTHER.mDefaultFileType;
    this->mAutoCompleteFileType=OTHER.mAutoCompleteFileType;
    this->mDefaultFilePath=OTHER.mDefaultFilePath;                      //路径为空，会要求选择路径

    this->mAutoCompleteLineIndicator=OTHER.mAutoCompleteLineIndicator;
    this->mAutoRotateJudger=OTHER.mAutoRotateJudger;
    this->mAutoAddPrecision=OTHER.mAutoAddPrecision;
}

void TEXTFONT::settingsRead()
{
    //-----------------------------读取ini文件里面的设置-----------------------------//
    QString appPath=QCoreApplication::applicationDirPath();
    QString iniName="settings.ini";
    QString FulliniFileName=appPath+"/"+iniName;
    // qDebug()<<FulliniFileName;

    //normal1的部分
    this->mBackgroundColor=SettingsOut(FulliniFileName,QString("normal1"),QString("backgroundcolor")).toString().toStdString();
    this->mMenuBarTextColor=SettingsOut(FulliniFileName,QString("normal1"),QString("menutextcolor")).toString().toStdString();
    this->mToolBar=SettingsOut(FulliniFileName,QString("normal1"),QString("canceltoolbox")).toBool();

    //fontfamliy的部分
    this->mHighlightstyle=SettingsOut(FulliniFileName,QString("fontfamilywidget"),QString("highlightstyle")).toInt();
    this->mKeywordhighlightStyle=Index_HighLightStyle[this->mHighlightstyle];
    this->mBold=SettingsOut(FulliniFileName,QString("fontfamilywidget"),QString("bold")).toBool();
    this->mLean=SettingsOut(FulliniFileName,QString("fontfamilywidget"),QString("italic")).toBool();
    this->mUnderline=SettingsOut(FulliniFileName,QString("fontfamilywidget"),QString("underline")).toBool();
    this->mEliminateline=SettingsOut(FulliniFileName,QString("fontfamilywidget"),QString("strikeoutline")).toBool();
    this->mFontFamily=SettingsOut(FulliniFileName,QString("fontfamilywidget"),QString("fontfamily")).toString();
    this->mFontSize=SettingsOut(FulliniFileName,QString("fontfamilywidget"),QString("fontsize")).toInt();

    //normal2的部分
    this->mDefaultFileType=SettingsOut(FulliniFileName,QString("normal2"),QString("defaultfiletype")).toString();
    this->mAutoCompleteFileType=SettingsOut(FulliniFileName,QString("normal2"),QString("autocompletefiletype")).toBool();
    this->mDefaultFilePath=SettingsOut(FulliniFileName,QString("normal2"),QString("defaultfilepath")).toString();                      //路径为空，会要求选择路径
    this->mAutoCompleteLineIndicator=SettingsOut(FulliniFileName,QString("normal2"),QString("autocompletelineindicator")).toBool();
    this->mAutoRotateJudger=SettingsOut(FulliniFileName,QString("normal2"),QString("autorotatejudger")).toBool();
    this->mAutoAddPrecision=SettingsOut(FulliniFileName,QString("normal2"),QString("autoaddprecision")).toBool();

    // QString iniPath = FulliniFileName; // 你的路径
    // if (QFile::exists(iniPath)) {
    //     qDebug() << "文件已存在！";
    // } else {
    //     qDebug() << "文件不存在！";
    // }
}
