// 功能：32 位序号重放检查：比较输入的序列号与已有 seq，丢弃旧包并判断窗口上下界与是否重复。
// 名称：xfrm_replay_check
// 地址：0xc0690e50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_replay_check(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  if (*(byte *)(param_1 + 0x95) != 0) {
    uVar1 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
            param_3 >> 0x18;
    if (param_3 == 0) {
      return 0xffffffea;
    }
    if (uVar1 <= *(uint *)(param_1 + 0x120)) {
      uVar1 = *(uint *)(param_1 + 0x120) - uVar1;
      if (*(byte *)(param_1 + 0x95) <= uVar1) {
        *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
        return 0xffffffea;
      }
      if ((1 << (uVar1 & 0xff) & *(uint *)(param_1 + 0x124)) != 0) {
        *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
        return 0xffffffea;
      }
    }
  }
  return 0;
}
