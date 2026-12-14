// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f30ee0、FUN_00f31b54、FUN_00f33de8、FUN_00f32654，使用字符串 "[CFCP] %s.L%d send_ack_frame over1 "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f326a8
// 地址：0xf326a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f326a8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f30ee0(*(undefined1 *)(param_1 + 0x806));
  if (iVar1 == 0) {
    iVar1 = FUN_00f30ee0(*(undefined1 *)(param_1 + 0x806));
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  else {
    FUN_00f31b54(param_1 + 0x802,param_2,param_1 + -0x34);
    FUN_00f33de8("[CFCP] %s.L%d send_ack_frame over1\n","dispatch_one_frame",0x1fe);
  }
  uVar2 = FUN_00f32654(param_1 + 0x802,param_1 + -0x34);
  return uVar2;
}
