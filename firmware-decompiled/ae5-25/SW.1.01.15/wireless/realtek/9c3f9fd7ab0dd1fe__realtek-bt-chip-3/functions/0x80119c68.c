// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80119c68
// 地址：0x80119c68
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119c68(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  iVar3 = DAT_80119d30;
  *(undefined4 *)(DAT_80119d28 + 0x6c) = DAT_80119d2c;
  uVar2 = *(uint *)(iVar3 + 0xe4) | DAT_80119d34;
  *(char *)(iVar3 + 0xe5) = (char)(uVar2 >> 8);
  *(char *)(iVar3 + 0xe6) = (char)(uVar2 >> 0x10);
  puVar1 = DAT_80119d38;
  *(char *)(iVar3 + 0xe4) = (char)uVar2;
  *(char *)(iVar3 + 0xe7) = (char)(uVar2 >> 0x18);
  *puVar1 = *puVar1 | 0x4000;
  (*DAT_80119d3c)();
  (*(code *)*DAT_80119d44)(0x21a,*DAT_80119d40 | 1);
  if ((*(byte *)(iVar3 + 0x1cf) & 1) != 0) {
    (*DAT_80119d48)(8);
  }
  iVar3 = (*DAT_80119d4c)(0x8000);
  if (iVar3 == 0) {
    (*DAT_80119d48)(0x8000);
    uVar2 = (*DAT_80119d50)(0x1064,2);
    (*DAT_80119d5c)(0x1064,DAT_80119d58 | uVar2 & DAT_80119d54,2);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
