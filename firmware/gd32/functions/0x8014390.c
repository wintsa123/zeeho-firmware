// 功能：发送取数适配器。无效通道或未就绪返回 1，有效路径经 0x80143a2 转交 0x8016110，拷贝待发数据并报告剩余量。
// 名称：FUN_08014390
// 地址：0x8014390
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014390(uint param_1,undefined4 *param_2,undefined4 param_3,short *param_4)

{
  undefined4 uVar1;

  if (DAT_20000878 != '\x01') {
    return 1;
  }
  if (param_1 < 2) {
    // 0x8014390 先把通道保存在 ip，0x801439e 以 BLS 进入共享段，未建立新的调用帧。
    uVar1 = FUN_080143a2(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return 1;
}
