// 功能：重置 GRO 分片的 frag0 状态：先清零 NAPI_GRO_CB 的相关字段，若第一个分片位于线性区尾部则根据分片页信息设置 frag0 虚拟地址与长度。
// 名称：skb_gro_reset_offset
// 地址：0xc06239f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skb_gro_reset_offset(int param_1)

{
  uint uVar1;
  char *pcVar2;

  *(undefined4 *)(param_1 + 0x20) = 0;
  pcVar2 = *(char **)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((*(int *)(param_1 + 0x9c) != *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a)) ||
     (*pcVar2 == '\0')) {
    return;
  }
  uVar1 = (int)pcVar2 - *(int *)(param_1 + 0x9c);
  *(uint *)(param_1 + 0x18) =
       (*(int *)(pcVar2 + 0x28) - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 +
       (uint)*(ushort *)(pcVar2 + 0x2c);
  if (*(ushort *)(pcVar2 + 0x2e) <= uVar1) {
    uVar1 = (uint)*(ushort *)(pcVar2 + 0x2e);
  }
  *(uint *)(param_1 + 0x1c) = uVar1;
  return;
}
