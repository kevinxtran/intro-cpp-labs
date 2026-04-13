
// MFCApplication2Dlg.cpp : implementation file
//

#include "stdafx.h"
#include "MFCApplication2.h"
#include "MFCApplication2Dlg.h"
#include "afxdialogex.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

int board[6][6];
struct coord {
	int x, y;
};
coord button[18];
bool redEnd = false, blueEnd = false;

// CAboutDlg dialog used for App About

class CAboutDlg : public CDialogEx
{
public:
	CAboutDlg();

// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_ABOUTBOX };
#endif

	protected: 
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

// Implementation
protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialogEx(IDD_ABOUTBOX)
{
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialogEx)
END_MESSAGE_MAP()


// CMFCApplication2Dlg dialog



CMFCApplication2Dlg::CMFCApplication2Dlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_MFCAPPLICATION2_DIALOG, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CMFCApplication2Dlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_BUTTON3, button1);
	DDX_Control(pDX, IDC_BUTTON4, button2);
	DDX_Control(pDX, IDC_BUTTON1, button3);
	DDX_Control(pDX, IDC_BUTTON5, button4);
	DDX_Control(pDX, IDC_BUTTON6, button5);
	DDX_Control(pDX, IDC_BUTTON7, button6);
	DDX_Control(pDX, IDC_BUTTON8, button7);
	DDX_Control(pDX, IDC_BUTTON9, button8);
	DDX_Control(pDX, IDC_BUTTON10, button9);
	DDX_Control(pDX, IDC_BUTTON11, button10);
	DDX_Control(pDX, IDC_BUTTON12, button11);
	DDX_Control(pDX, IDC_BUTTON13, button12);
	DDX_Control(pDX, IDC_BUTTON14, button13);
	DDX_Control(pDX, IDC_BUTTON15, button14);
	DDX_Control(pDX, IDC_BUTTON16, button15);
	DDX_Control(pDX, IDC_BUTTON17, button16);
	DDX_Control(pDX, IDC_BUTTON18, button17);
	DDX_Control(pDX, IDC_BUTTON19, button18);
	DDX_Control(pDX, IDC_BUTTON20, button19);
	DDX_Control(pDX, IDC_BUTTON21, button21);
	DDX_Control(pDX, IDC_BUTTON22, button20);
	DDX_Control(pDX, IDOK, endMessage);
	DDX_Control(pDX, IDC_BUTTON2, start);
}

BEGIN_MESSAGE_MAP(CMFCApplication2Dlg, CDialogEx)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON3, &CMFCApplication2Dlg::OnBnClickedButton3)
	ON_BN_CLICKED(IDC_BUTTON4, &CMFCApplication2Dlg::OnBnClickedButton4)
	ON_BN_CLICKED(IDC_BUTTON2, &CMFCApplication2Dlg::OnBnClickedButton2)
	ON_BN_CLICKED(IDC_BUTTON1, &CMFCApplication2Dlg::OnBnClickedButton1)
	ON_BN_CLICKED(IDC_BUTTON5, &CMFCApplication2Dlg::OnBnClickedButton5)
	ON_BN_CLICKED(IDC_BUTTON7, &CMFCApplication2Dlg::OnBnClickedButton7)
	ON_BN_CLICKED(IDC_BUTTON8, &CMFCApplication2Dlg::OnBnClickedButton8)
	ON_BN_CLICKED(IDC_BUTTON9, &CMFCApplication2Dlg::OnBnClickedButton9)
	ON_BN_CLICKED(IDC_BUTTON10, &CMFCApplication2Dlg::OnBnClickedButton10)
	ON_BN_CLICKED(IDC_BUTTON11, &CMFCApplication2Dlg::OnBnClickedButton11)
	ON_BN_CLICKED(IDC_BUTTON12, &CMFCApplication2Dlg::OnBnClickedButton12)
	ON_BN_CLICKED(IDC_BUTTON13, &CMFCApplication2Dlg::OnBnClickedButton13)
	ON_BN_CLICKED(IDC_BUTTON14, &CMFCApplication2Dlg::OnBnClickedButton14)
	ON_BN_CLICKED(IDC_BUTTON15, &CMFCApplication2Dlg::OnBnClickedButton15)
	ON_BN_CLICKED(IDC_BUTTON16, &CMFCApplication2Dlg::OnBnClickedButton16)
	ON_BN_CLICKED(IDC_BUTTON18, &CMFCApplication2Dlg::OnBnClickedButton18)
	ON_BN_CLICKED(IDC_BUTTON19, &CMFCApplication2Dlg::OnBnClickedButton19)
	ON_BN_CLICKED(IDC_BUTTON20, &CMFCApplication2Dlg::OnBnClickedButton20)
	ON_BN_CLICKED(IDC_BUTTON21, &CMFCApplication2Dlg::OnBnClickedButton21)
	ON_BN_CLICKED(IDOK, &CMFCApplication2Dlg::OnBnClickedOk)
	ON_BN_CLICKED(IDC_BUTTON22, &CMFCApplication2Dlg::OnBnClickedButton22)
END_MESSAGE_MAP()


// CMFCApplication2Dlg message handlers

BOOL CMFCApplication2Dlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != nullptr)
	{
		BOOL bNameValid;
		CString strAboutMenu;
		bNameValid = strAboutMenu.LoadString(IDS_ABOUTBOX);
		ASSERT(bNameValid);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon

	// TODO: Add extra initialization here

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CMFCApplication2Dlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialogEx::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CMFCApplication2Dlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

// The system calls this function to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CMFCApplication2Dlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}

void CMFCApplication2Dlg::OnBnClickedButton2()
{
	for (int x = 6; x < 6; x++) {
		for (int y = 6; y < 6; y++) {
			board[x][y] = 0;
		}
	}
	CBitmap bmp;
	bmp.LoadBitmap(IDB_BITMAP5);
	CBitmap bmp2;
	bmp2.LoadBitmap(IDB_BITMAP6);
	CBitmap bmp3;
	bmp3.LoadBitmap(IDB_BITMAP7);
	CBitmap bmp4;
	bmp4.LoadBitmap(IDB_BITMAP8);
	CBitmap bmp5;
	bmp5.LoadBitmap(IDB_BITMAP9);
	CBitmap bmp6;
	bmp6.LoadBitmap(IDB_BITMAP10);
	CBitmap bmp7;
	bmp7.LoadBitmap(IDB_BITMAP3);
	CBitmap bmp8;
	bmp8.LoadBitmap(IDB_BITMAP4);
	CButton* pButton = (CButton*)GetDlgItem(IDC_BUTTON3);
	pButton->ModifyStyle(0, BS_BITMAP);
	pButton->SetBitmap(bmp);
	CButton* pButton2 = (CButton*)GetDlgItem(IDC_BUTTON4);
	pButton2->ModifyStyle(0, BS_BITMAP);
	pButton2->SetBitmap(bmp3);
	CButton* pButton3 = (CButton*)GetDlgItem(IDC_BUTTON1);
	pButton3->ModifyStyle(0, BS_BITMAP);
	pButton3->SetBitmap(bmp2);
	CButton* pButton4 = (CButton*)GetDlgItem(IDC_BUTTON5);
	pButton4->ModifyStyle(0, BS_BITMAP);
	pButton4->SetBitmap(bmp4);
	CButton* pButton5 = (CButton*)GetDlgItem(IDC_BUTTON6);
	pButton5->ModifyStyle(0, BS_BITMAP);
	pButton5->SetBitmap(bmp5);
	CButton* pButton6 = (CButton*)GetDlgItem(IDC_BUTTON7);
	pButton6->ModifyStyle(0, BS_BITMAP);
	pButton6->SetBitmap(bmp6);
	CButton* pButton7 = (CButton*)GetDlgItem(IDC_BUTTON8);
	pButton7->ModifyStyle(0, BS_BITMAP);
	pButton7->SetBitmap(bmp);
	CButton* pButton8 = (CButton*)GetDlgItem(IDC_BUTTON9);
	pButton8->ModifyStyle(0, BS_BITMAP);
	pButton8->SetBitmap(bmp3);
	CButton* pButton9 = (CButton*)GetDlgItem(IDC_BUTTON10);
	pButton9->ModifyStyle(0, BS_BITMAP);
	pButton9->SetBitmap(bmp);
	CButton* pButton10 = (CButton*)GetDlgItem(IDC_BUTTON11);
	pButton10->ModifyStyle(0, BS_BITMAP);
	pButton10->SetBitmap(bmp3);
	CButton* pButton11 = (CButton*)GetDlgItem(IDC_BUTTON12);
	pButton11->ModifyStyle(0, BS_BITMAP);
	pButton11->SetBitmap(bmp4);
	CButton* pButton12 = (CButton*)GetDlgItem(IDC_BUTTON13);
	pButton12->ModifyStyle(0, BS_BITMAP);
	pButton12->SetBitmap(bmp6);
	CButton* pButton13 = (CButton*)GetDlgItem(IDC_BUTTON14);
	pButton13->ModifyStyle(0, BS_BITMAP);
	pButton13->SetBitmap(bmp);
	CButton* pButton14 = (CButton*)GetDlgItem(IDC_BUTTON15);
	pButton14->ModifyStyle(0, BS_BITMAP);
	pButton14->SetBitmap(bmp3);
	CButton* pButton15 = (CButton*)GetDlgItem(IDC_BUTTON16);
	pButton15->ModifyStyle(0, BS_BITMAP);
	pButton15->SetBitmap(bmp);
	CButton* pButton16 = (CButton*)GetDlgItem(IDC_BUTTON17);
	pButton16->ModifyStyle(0, BS_BITMAP);
	pButton16->SetBitmap(bmp2);
	CButton* pButton17 = (CButton*)GetDlgItem(IDC_BUTTON18);
	pButton17->ModifyStyle(0, BS_BITMAP);
	pButton17->SetBitmap(bmp3);
	CButton* pButton18 = (CButton*)GetDlgItem(IDC_BUTTON19);
	pButton18->ModifyStyle(0, BS_BITMAP);
	pButton18->SetBitmap(bmp7);
	CButton* pButton19 = (CButton*)GetDlgItem(IDC_BUTTON20);
	pButton19->ModifyStyle(0, BS_BITMAP);
	pButton19->SetBitmap(bmp7);
	CButton* pButton20 = (CButton*)GetDlgItem(IDC_BUTTON21);
	pButton20->ModifyStyle(0, BS_BITMAP);
	pButton20->SetBitmap(bmp8);
	CButton* pButton21 = (CButton*)GetDlgItem(IDC_BUTTON22);
	pButton21->ModifyStyle(0, BS_BITMAP);
	pButton21->SetBitmap(bmp8);
	button1.MoveWindow(101, 101, 40, 40);
	button2.MoveWindow(101, 181, 40, 40);
	button3.MoveWindow(101, 141, 40, 40);
	button4.MoveWindow(141, 101, 40, 40);
	button5.MoveWindow(181, 101, 40, 40);
	button6.MoveWindow(221, 101, 40, 40);
	button7.MoveWindow(141, 141, 40, 40);
	button8.MoveWindow(141, 181, 40, 40);
	button9.MoveWindow(21, 181, 40, 40);
	button10.MoveWindow(21, 221, 40, 40);
	button11.MoveWindow(61, 221, 40, 40);
	button12.MoveWindow(101, 221, 40, 40);
	button13.MoveWindow(141, 261, 40, 40);
	button14.MoveWindow(141, 301, 40, 40);
	button15.MoveWindow(221, 221, 40, 40);
	button16.MoveWindow(221, 261, 40, 40);
	button17.MoveWindow(221, 301, 40, 40);
	button18.MoveWindow(21, 261, 40, 40);
	button19.MoveWindow(61, 261, 40, 40);
	button20.MoveWindow(221, 181, 40, 40);
	button21.MoveWindow(181, 181, 40, 40);
	start.MoveWindow(0, 0, 0, 0);
	endMessage.MoveWindow(0, 0, 0, 0);
	board[2][0] = 1;
	board[2][1] = 1;
	board[2][2] = 1;
	board[3][0] = 1;
	board[4][0] = 1;
	board[5][0] = 1;
	board[3][1] = 1;
	board[3][2] = 1;
	board[0][3] = 1;
	board[0][4] = 1;
	board[1][3] = 1;
	board[2][3] = 1;
	board[3][4] = 1;
	board[3][5] = 1;
	board[5][3] = 1;
	board[5][4] = 1;
	board[5][5] = 1;
	board[0][4] = 1;
	board[1][4] = 1;
	board[4][2] = 1;
	board[5][2] = 1;
	button[0].x = 2;
	button[0].y = 0;
	button[1].x = 2;
	button[1].y = 2;
	button[2].x = 3;
	button[2].y = 0;
	button[3].x = 5;
	button[3].y = 0;
	button[4].x = 3;
	button[4].y = 1;
	button[5].x = 3;
	button[5].y = 2;
	button[6].x = 0;
	button[6].y = 2;
	button[7].x = 0;
	button[7].y = 3;
	button[8].x = 1;
	button[8].y = 3;
	button[9].x = 2;
	button[9].y = 3;
	button[10].x = 3;
	button[10].y = 4;
	button[11].x = 3;
	button[11].y = 5;
	button[12].x = 5;
	button[12].y = 3;
	button[13].x = 5;
	button[13].y = 5;
	button[14].x = 0;
	button[14].y = 4;
	button[15].x = 1;
	button[15].y = 4;
	button[17].x = 5;
	button[17].y = 2;
	button[16].x = 4;
	button[16].y = 2;
}

void CMFCApplication2Dlg::OnBnClickedButton3()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON3);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON1);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	CRect rect3;
	CWnd *pWnd3 = this->GetDlgItem(IDC_BUTTON4);
	pWnd->GetWindowRect(&rect3);
	this->ScreenToClient(&rect3);
	if ((button[0].y - 1 > -1) && (board[(button[0].x)][button[0].y - 1] == 0)) {
		board[(button[0].x)][button[0].y - 1] = 1;
		button1.MoveWindow(rect.left, rect.top - 40, 40, 40);
		button3.MoveWindow(rect3.left, rect2.top, 40, 40);
		button2.MoveWindow(rect2.left, rect3.top + 40, 40, 40);
		board[(button[0].x)][button[0].y + 2] = 0;
		button[0].y--;
		button[1].y--;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton4()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON3);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON1);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	CRect rect3;
	CWnd *pWnd3 = this->GetDlgItem(IDC_BUTTON4);
	pWnd->GetWindowRect(&rect3);
	this->ScreenToClient(&rect3);
	if ((button[1].y + 1 < 6) && (board[(button[1].x)][button[1].y + 1] == 0)) {
		board[(button[1].x)][button[1].y + 1] = 1;
		button1.MoveWindow(rect.left, rect.top + 40, 40, 40);
		button3.MoveWindow(rect3.left, rect2.top + 80, 40, 40);
		button2.MoveWindow(rect2.left, rect3.top + 120, 40, 40);
		board[(button[1].x)][button[1].y - 2] = 0;
		button[0].y++;
		button[1].y++;
	}
}

void CMFCApplication2Dlg::OnBnClickedButton1()
{

}

void CMFCApplication2Dlg::OnBnClickedButton5()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON5);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON6);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	CRect rect3;
	CWnd *pWnd3 = this->GetDlgItem(IDC_BUTTON7);
	pWnd->GetWindowRect(&rect3);
	this->ScreenToClient(&rect3);
	if ((button[2].x - 1 > -1) && (board[(button[2].x - 1)][button[2].y] == 0)) {
		board[(button[2].x - 1)][button[2].y] = 1;
		button4.MoveWindow(rect.left - 40, rect.top, 40, 40);
		button5.MoveWindow(rect2.left, rect2.top, 40, 40);
		button6.MoveWindow(rect3.left + 40, rect2.top, 40, 40);
		board[(button[2].x + 2)][button[2].y] = 0;
		button[2].x--;
		button[3].x--;
	}

}

void CMFCApplication2Dlg::OnBnClickedButton7()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON5);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON6);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	CRect rect3;
	CWnd *pWnd3 = this->GetDlgItem(IDC_BUTTON7);
	pWnd->GetWindowRect(&rect3);
	this->ScreenToClient(&rect3);
	if ((button[3].x + 1 < 6) && (board[(button[3].x + 1)][button[3].y] == 0)) {
		board[(button[3].x + 1)][button[3].y] = 1;
		button4.MoveWindow(rect.left + 40, rect.top, 40, 40);
		button5.MoveWindow(rect2.left + 80, rect2.top, 40, 40);
		button6.MoveWindow(rect3.left + 120, rect2.top, 40, 40);
		board[(button[3].x - 2)][button[3].y] = 0;
		button[2].x++;
		button[3].x++;
	}

}


void CMFCApplication2Dlg::OnBnClickedButton8()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON8);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON9);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[4].y - 1 > -1) && (board[button[4].x][button[4].y - 1] == 0)) {
		board[(button[4].x)][button[4].y - 1] = 1;
		button7.MoveWindow(rect.left, rect.top - 40, 40, 40);
		button8.MoveWindow(rect2.left, rect2.top, 40, 40);
		board[(button[4].x)][button[4].y + 1] = 0;
		button[4].y--;
		button[5].y--;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton9()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON8);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON9);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[5].y + 1 < 6) && (board[(button[5].x)][button[5].y + 1] == 0)) {
		board[(button[5].x)][button[5].y + 1] = 1;
		button7.MoveWindow(rect.left, rect.top + 40, 40, 40);
		button8.MoveWindow(rect2.left, rect2.top + 80, 40, 40);
		board[(button[5].x)][button[5].y - 1] = 0;
		button[4].y++;
		button[5].y++;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton10()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON10);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON11);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[6].y - 1 > -1) && (board[button[6].x][button[6].y - 1] == 0)) {
		board[(button[6].x)][button[6].y - 1] = 1;
		button9.MoveWindow(rect.left, rect.top - 40, 40, 40);
		button10.MoveWindow(rect2.left, rect2.top, 40, 40);
		board[(button[6].x)][button[6].y + 1] = 0;
		button[6].y--;
		button[7].y--;
	}

}


void CMFCApplication2Dlg::OnBnClickedButton11()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON10);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON11);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[7].y + 1 < 6) && (board[(button[7].x)][button[7].y + 1] == 0)) {
		board[(button[7].x)][button[7].y + 1] = 1;
		button9.MoveWindow(rect.left, rect.top + 40, 40, 40);
		button10.MoveWindow(rect2.left, rect2.top + 80, 40, 40);
		board[(button[7].x)][button[7].y - 1] = 0;
		button[6].y++;
		button[7].y++;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton12()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON12);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON13);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[8].x - 1 > -1) && (board[(button[8].x - 1)][button[8].y] == 0)) {
		board[(button[8].x - 1)][button[8].y] = 1;
		button11.MoveWindow(rect.left - 40, rect.top, 40, 40);
		button12.MoveWindow(rect2.left, rect2.top, 40, 40);
		board[(button[8].x + 1)][button[8].y] = 0;
		button[8].x--;
		button[9].x--;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton13()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON12);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON13);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[9].x + 1 < 6) && (board[(button[9].x + 1)][button[9].y] == 0)) {
		board[(button[9].x + 1)][button[9].y] = 1;
		button11.MoveWindow(rect.left + 40, rect.top, 40, 40);
		button12.MoveWindow(rect2.left + 80, rect2.top, 40, 40);
		board[(button[9].x - 1)][button[9].y] = 0;
		button[8].x++;
		button[9].x++;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton14()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON14);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON15);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[10].y - 1 > -1) && (board[button[10].x][button[10].y - 1] == 0)) {
		board[(button[10].x)][button[10].y - 1] = 1;
		button13.MoveWindow(rect.left, rect.top - 40, 40, 40);
		button14.MoveWindow(rect2.left, rect2.top, 40, 40);
		board[(button[10].x)][button[10].y + 1] = 0;
		button[10].y--;
		button[11].y--;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton15()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON14);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON15);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[11].y + 1 < 6) && (board[(button[11].x)][button[11].y + 1] == 0)) {
		board[(button[11].x)][button[11].y + 1] = 1;
		button13.MoveWindow(rect.left, rect.top + 40, 40, 40);
		button14.MoveWindow(rect2.left, rect2.top + 80, 40, 40);
		board[(button[11].x)][button[11].y - 1] = 0;
		button[10].y++;
		button[11].y++;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton16()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON16);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON17);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	CRect rect3;
	CWnd *pWnd3 = this->GetDlgItem(IDC_BUTTON18);
	pWnd->GetWindowRect(&rect3);
	this->ScreenToClient(&rect3);
	if ((button[12].y - 1 > -1) && (board[(button[12].x)][button[12].y - 1] == 0)) {
		board[(button[12].x)][button[12].y - 1] = 1;
		button15.MoveWindow(rect.left, rect.top - 40, 40, 40);
		button16.MoveWindow(rect3.left, rect2.top, 40, 40);
		button17.MoveWindow(rect2.left, rect3.top + 40, 40, 40);
		board[(button[12].x)][button[12].y + 2] = 0;
		button[12].y--;
		button[13].y--;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton18()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON16);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON17);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	CRect rect3;
	CWnd *pWnd3 = this->GetDlgItem(IDC_BUTTON18);
	pWnd->GetWindowRect(&rect3);
	this->ScreenToClient(&rect3);
	if ((button[13].y + 1 < 6) && (board[(button[13].x)][button[13].y + 1] == 0)) {
		board[(button[13].x)][button[13].y + 1] = 1;
		button15.MoveWindow(rect.left, rect.top + 40, 40, 40);
		button16.MoveWindow(rect3.left, rect2.top + 80, 40, 40);
		button17.MoveWindow(rect2.left, rect3.top + 120, 40, 40);
		board[(button[13].x)][button[13].y - 2] = 0;
		button[12].y++;
		button[13].y++;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton19()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON19);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON20);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[14].x - 1 > -1) && (board[(button[14].x - 1)][button[14].y] == 0)) {
		board[(button[14].x - 1)][button[14].y] = 1;
		button18.MoveWindow(rect.left - 40, rect.top, 40, 40);
		button19.MoveWindow(rect2.left, rect2.top, 40, 40);
		board[(button[14].x + 1)][button[14].y] = 0;
		button[14].x--;
		button[15].x--;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton20()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON19);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON20);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if (button[15].x + 1 > 5) {
		button18.MoveWindow(0, 0, 0, 0);
		button19.MoveWindow(0, 0, 0, 0);
		redEnd = true;
		if (redEnd == true && blueEnd == true) {
			endMessage.MoveWindow(0, 0, 380, 380);
		}
	}
	if (board[(button[15].x + 1)][button[15].y] == 0) {
		board[(button[15].x + 1)][button[15].y] = 1;
		button18.MoveWindow(rect.left + 40, rect.top, 40, 40);
		button19.MoveWindow(rect2.left + 80, rect2.top, 40, 40);
		board[(button[15].x - 1)][button[15].y] = 0;
		button[14].x++;
		button[15].x++;
	}
}


void CMFCApplication2Dlg::OnBnClickedButton21()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON21);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON22);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if (button[16].x - 1 < 0) {
		board[0][2] = 0;
		board[1][2] = 0;
		button21.MoveWindow(0, 0, 0, 0);
		button20.MoveWindow(0, 0, 0, 0);
		blueEnd = true;
		if (redEnd == true && blueEnd == true) {
			endMessage.MoveWindow(0, 0, 380, 380);
		}
	}
	if ((button[16].x - 1 > -1) && (board[(button[16].x - 1)][button[16].y] == 0)) {
		board[(button[16].x - 1)][button[16].y] = 1;
		button21.MoveWindow(rect.left - 40, rect.top, 40, 40);
		button20.MoveWindow(rect2.left, rect2.top, 40, 40);
		board[(button[16].x + 1)][button[16].y] = 0;
		button[16].x--;
		button[17].x--;
	}
}

void CMFCApplication2Dlg::OnBnClickedButton22()
{
	CRect rect;
	CWnd *pWnd = this->GetDlgItem(IDC_BUTTON21);
	pWnd->GetWindowRect(&rect);
	this->ScreenToClient(&rect);
	CRect rect2;
	CWnd *pWnd2 = this->GetDlgItem(IDC_BUTTON22);
	pWnd->GetWindowRect(&rect2);
	this->ScreenToClient(&rect2);
	if ((button[17].x + 1 < 6) && board[(button[17].x + 1)][button[17].y] == 0) {
		board[(button[17].x + 1)][button[17].y] = 1;
		button21.MoveWindow(rect.left + 40, rect.top, 40, 40);
		button20.MoveWindow(rect2.left + 80, rect2.top, 40, 40);
		board[(button[17].x - 1)][button[17].y] = 0;
		button[16].x++;
		button[17].x++;
	}
}

void CMFCApplication2Dlg::OnBnClickedOk()
{
	// TODO: Add your control notification handler code here
	CDialogEx::OnOK();
}

