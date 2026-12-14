// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f45530，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f415f0
// 地址：0xf415f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f415f0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (((param_1 != (undefined4 *)0x0) && (pcVar3 = (char *)*param_1, pcVar3 != (char *)0x0)) &&
     (*pcVar3 != '\0')) {
    if (*(short *)(pcVar3 + 6) == *(short *)(param_1 + 1)) {
      uVar1 = FUN_00f45530(pcVar3[1]);
      uVar2 = 0;
      if ((uVar1 & 1) != 0) {
        uVar2 = 9;
      }
      return uVar2;
    }
  }
  return 9;
}
