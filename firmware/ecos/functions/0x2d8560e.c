// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "Error audio stream "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8560e
// 地址：0x2d8560e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8560e(int param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(unaff_gp + -0x19fc);
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1d0) = uVar1;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  else {
    if (param_2 != 1) {
      FUN_ram_02e6869e("Error audio stream\n");
      return 0xffffffff;
    }
    uVar1 = *(undefined4 *)(unaff_gp + -0x19f8);
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1d0) = uVar1;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  return 0;
}
