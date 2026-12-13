// 功能：功能未能确认；可见调用方 entry_00105938。
// 名称：FUN_001021e8
// 地址：0x1021e8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

char FUN_001021e8(void)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  cVar1 = '\0';
  do {
    if (*(int *)(iVar2 * 4 + 0x16272c) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  return cVar1;
}
