
// MFCApplication2Dlg.h : header file
//

#pragma once


// CMFCApplication2Dlg dialog
class CMFCApplication2Dlg : public CDialogEx
{
// Construction
public:
	CMFCApplication2Dlg(CWnd* pParent = nullptr);	// standard constructor

// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_MFCAPPLICATION2_DIALOG };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support


// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	CButton button1;
	CButton button2;
	afx_msg void OnBnClickedButton3();
	afx_msg void OnBnClickedButton4();
	afx_msg void OnBnClickedButton2();
	afx_msg void OnBnClickedButton1();
	CButton button3;
	CButton button4;
	CButton button5;
	CButton button6;
	afx_msg void OnBnClickedButton5();
	afx_msg void OnBnClickedButton7();
	CButton button7;
	CButton button8;
	afx_msg void OnBnClickedButton8();
	afx_msg void OnBnClickedButton9();
	afx_msg void OnBnClickedButton10();
	CButton button9;
	CButton button10;
	afx_msg void OnBnClickedButton11();
	CButton button11;
	CButton button12;
	afx_msg void OnBnClickedButton12();
	afx_msg void OnBnClickedButton13();
	afx_msg void OnBnClickedButton14();
	CButton button13;
	CButton button14;
	afx_msg void OnBnClickedButton15();
	CButton button15;
	CButton button16;
	CButton button17;
	afx_msg void OnBnClickedButton16();
	afx_msg void OnBnClickedButton18();
	CButton button18;
	CButton button19;
	afx_msg void OnBnClickedButton19();
	afx_msg void OnBnClickedButton20();
	afx_msg void OnBnClickedButton21();
	afx_msg void OnBnClickedOk();
	CButton button21;
	CButton button20;
	afx_msg void OnBnClickedButton22();
	CButton endMessage;
	CButton start;
};
