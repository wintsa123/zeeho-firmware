// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0xf9c50e 处的操作。
// 名称：FUN_00f47e90
// 地址：0xf47e90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f47e90(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4;
    puVar3 = (undefined2 *)(iVar1 + 0xf9c50c);
    if (*(short *)(iVar1 + 0xf9c50e) < 1) {
      FUN_00f57fa0(puVar3,0,4);
      *puVar3 = 0xffff;
      *(undefined2 *)(iVar1 + 0xf9c50e) = 1;
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = puVar3;
      }
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 100);
  return -1;
}
