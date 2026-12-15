// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1b5ec、FUN_ram_02e46ab6、FUN_ram_02e46a46，使用字符串 "Error! %s failed due to NULL hWorkMp!!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6608c
// 地址：0x2e6608c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6608c(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 4);
  cVar1 = *(char *)(iVar2 + 2);
  if (iVar3 == 0) {
    FUN_ram_02e6869e("Error! %s failed due to NULL hWorkMp!!!\n","TDX_DestroyInstance");
    return 0;
  }
  if (*(int *)(iVar2 + 0x7c) != 0) {
    FUN_ram_02d1b5ec();
  }
  FUN_ram_02d1b5ec(*(undefined4 *)(*param_1 + 0x80));
  FUN_ram_02d1b5ec(*(undefined4 *)(*param_1 + 0x2c));
  if (*(int *)(*param_1 + 0x40) != 0) {
    FUN_ram_02e46ab6(iVar3);
  }
  *(undefined4 *)(*param_1 + 0x40) = 0;
  if (*param_1 != 0) {
    FUN_ram_02e46ab6(iVar3);
  }
  *param_1 = 0;
  if (cVar1 != '\0') {
    FUN_ram_02e46a46(iVar3);
  }
  return 1;
}
