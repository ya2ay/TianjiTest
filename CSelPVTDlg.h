#pragma once
#include "afxdialogex.h"


// CSelPVTDlg 对话框

class CSelPVTDlg : public CDialogEx
{
	DECLARE_DYNAMIC(CSelPVTDlg)

public:
	CSelPVTDlg(CWnd* pParent = nullptr);   // 标准构造函数
	virtual ~CSelPVTDlg();
	CString m_Path;
	long    m_ID;

// 对话框数据
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_DIALOG1 };
#endif

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV 支持

	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnBnClickedOk();
	long m_sid;
	CString m_path;
	afx_msg void OnBnClickedButton1();
};
