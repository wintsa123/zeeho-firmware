// 功能：运行 socket 上的经典 BPF 过滤器：检查 skb 是否共享/非线性，保存并清零 skb 控制块，调用 bpf_prog_run_save_cb 执行过滤程序，结果为 0 时丢弃，否则按 cap 裁剪 skb 并返回 0 或 -EPERM。
// 名称：sk_filter_trim_cap
// 地址：0xc0636ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sk_filter_trim_cap(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((*(char *)(param_2 + 0x62) < '\0') && (-1 < *(int *)(param_1 + 0x50) << 0x10)) {
    return 0xfffffff4;
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xb0) + 0xc);
    if ((int)((uint)*(byte *)(iVar3 + 2) << 0x1d) < 0) {
      uStack_2c = *(undefined4 *)(param_2 + 0x20);
      uStack_28 = *(undefined4 *)(param_2 + 0x24);
      uStack_24 = *(undefined4 *)(param_2 + 0x28);
      uStack_20 = *(undefined4 *)(param_2 + 0x2c);
      uStack_1c = *(undefined4 *)(param_2 + 0x30);
      __memzero((undefined4 *)(param_2 + 0x20),0x14);
    }
    uVar1 = (**(code **)(iVar3 + 0x14))(param_2,iVar3 + 0x18);
    if ((int)((uint)*(byte *)(iVar3 + 2) << 0x1d) < 0) {
      *(undefined4 *)(param_2 + 0x20) = uStack_2c;
      *(undefined4 *)(param_2 + 0x24) = uStack_28;
      *(undefined4 *)(param_2 + 0x28) = uStack_24;
      *(undefined4 *)(param_2 + 0x30) = uStack_1c;
      *(undefined4 *)(param_2 + 0x2c) = uStack_20;
    }
    if (uVar1 == 0) {
      return 0xffffffff;
    }
    if (uVar1 < param_3) {
      uVar1 = param_3;
    }
    if (uVar1 < *(uint *)(param_2 + 0x54)) {
      if (*(int *)(param_2 + 0x58) == 0) {
        *(uint *)(param_2 + 0x54) = uVar1;
        *(uint *)(param_2 + 0x9c) = uVar1 + *(int *)(param_2 + 0xa8);
        return 0;
      }
      uVar2 = ___pskb_trim(param_2,uVar1);
      return uVar2;
    }
  }
  return 0;
}
