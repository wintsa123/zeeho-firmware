// 功能：按 32 位差值增量更新校验和：把 diff 加到现有校验和并处理进位折叠，写回 skb->csum 或指定位置。
// 名称：inet_proto_csum_replace_by_diff
// 地址：0xc06366f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_proto_csum_replace_by_diff(ushort *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;

  if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
    if (param_4 != 0) {
      uVar1 = param_3 + *param_1 + (uint)CARRY4(param_3,(uint)*param_1);
      *param_1 = (ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 * 0x10000) >> 0x10);
      return;
    }
  }
  else {
    uVar1 = (uint)CARRY4(~(uint)*param_1,param_3) + ~(uint)*param_1 + param_3;
    *param_1 = ~(ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 * 0x10000) >> 0x10);
    if ((*(byte *)(param_2 + 0x65) & 3) == 2) {
      param_4 = param_4 & 1;
    }
    else {
      param_4 = 0;
    }
    if (param_4 != 0) {
      *(uint *)(param_2 + 0x6c) =
           ~(param_3 + ~*(uint *)(param_2 + 0x6c) + (uint)CARRY4(param_3,~*(uint *)(param_2 + 0x6c))
            );
      return;
    }
  }
  return;
}
