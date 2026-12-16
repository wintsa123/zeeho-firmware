// 功能：扫描七个连接指针，跳过空指针和 +0xa1 非零项，按记录中的计数与标志累计并返回字节总数。
// 名称：FUN_00103d84
// 地址：0x103d84
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

char FUN_00103d84(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  cVar3 = '\0';
  do {
    iVar4 = *(int *)(iVar5 * 4 + 0x162738);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0xa1) == '\0')) {
      cVar1 = *(char *)(iVar4 + 0xaf);
      cVar2 = func_0x00084a94(iVar4 + 0x48);
      cVar3 = cVar3 + cVar1 + cVar2;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 7);
  return cVar3;
}
