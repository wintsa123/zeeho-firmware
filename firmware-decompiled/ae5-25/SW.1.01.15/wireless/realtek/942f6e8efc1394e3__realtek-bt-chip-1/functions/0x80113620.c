// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80113620
// 地址：0x80113620
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113620(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  *(undefined4 *)(DAT_801136a4 + 0x6c) = DAT_801136a0;
  iVar1 = DAT_801136a8;
  uVar3 = *(uint *)(DAT_801136a8 + 0xe4) | DAT_801136ac;
  *(char *)(DAT_801136a8 + 0xe4) = (char)uVar3;
  *(char *)(iVar1 + 0xe7) = (char)(uVar3 >> 0x18);
  puVar2 = DAT_801136b0;
  *(char *)(iVar1 + 0xe5) = (char)(uVar3 >> 8);
  *(char *)(iVar1 + 0xe6) = (char)(uVar3 >> 0x10);
  *puVar2 = *puVar2 | 0x4000;
  (*DAT_801136b4)(3);
  (*DAT_801136b8)();
  (*(code *)*DAT_801136c0)(0x21a,*DAT_801136bc | 1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
