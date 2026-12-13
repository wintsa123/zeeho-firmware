// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 2 处的操作。
// 名称：FUN_00109d30
// 地址：0x109d30
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00109d30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = DAT_0010c308;
  if (*(char *)(DAT_0010c308 + 2) != '\0') {
    FUN_0010970c(param_1,*(undefined4 *)(DAT_0010c308 + 0xc),param_2,0);
    *(undefined1 *)(iVar1 + 2) = 0;
  }
  return;
}
