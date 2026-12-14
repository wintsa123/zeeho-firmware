// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f08bd8、FUN_00f08b0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f08c80
// 地址：0xf08c80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f08c80(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_1 & 0xc0) == 0) {
    if ((param_1 & 0x100) == 0) {
      if ((param_1 & 0x600) == 0) {
        FUN_00f08bd8(param_4);
        FUN_00f08b0c(*(undefined4 *)(param_4 + 0x60),param_1);
        uVar1 = 0;
      }
      else {
        FUN_00f08b0c(*(undefined4 *)(param_4 + 0x60),param_1,param_3,param_4,param_4);
        uVar1 = 0;
      }
    }
    else {
      FUN_00f08bd8(param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
