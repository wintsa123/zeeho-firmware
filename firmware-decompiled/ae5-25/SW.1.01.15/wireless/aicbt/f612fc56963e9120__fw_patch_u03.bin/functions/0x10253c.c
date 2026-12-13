// 功能：功能未能确认；可见调用方 entry_001060ac。
// 名称：FUN_0010253c
// 地址：0x10253c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

char FUN_0010253c(void)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  cVar1 = '\0';
  do {
    if (*(int *)(iVar2 * 4 + 0x162738) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  return cVar1;
}
