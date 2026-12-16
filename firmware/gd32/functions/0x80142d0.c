// 功能：接收起始适配器。模块就绪且通道为 0 或 1 时把总长度、容量输出和普通接收标志交给 0x8015cc0，拒绝时返回 1。
// 名称：FUN_080142d0
// 地址：0x80142d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080142d0(uint param_1,uint param_2,undefined2 *param_3)

{
  undefined4 uVar1;

  if (DAT_20000878 == '\x01') {
    uVar1 = 1;
    if (param_1 < 2) {
      // 0x80142e2 把 r3 置零，申请普通接收而非周期内部请求。
      uVar1 = FUN_08015cc0(param_1,param_2,param_3,0);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
