// 功能：外部状态允许时在当前对象 +0x1c 安装补丁回调，并按 0x40 字节步长扫描五个条目以更新时序。
// 名称：entry_00106f40
// 地址：0x106f40
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106f40(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = func_0x000ac5a0();
  iVar1 = _DAT_00162718;
  if ((iVar2 == 0) && (_DAT_00162718 != 0)) {
    *(undefined1 **)(_DAT_00162718 + 0x1c) = &LAB_001003dc_1;
    pcVar3 = &DAT_0016a670;
    do {
      if (*pcVar3 == '\t') {
        *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -5000;
        return;
      }
      pcVar3 = pcVar3 + 0x40;
    } while (pcVar3 != (char *)0x16a7b0);
  }
  return;
}
