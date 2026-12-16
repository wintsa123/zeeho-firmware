// 功能：32 位重放推进：根据已接受的序号前移窗口，更新 seq 和位图。
// 名称：xfrm_replay_advance
// 地址：0xc0691504
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0691538) */
/* WARNING: Removing unreachable block (ram,0xc0691540) */

void xfrm_replay_advance(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (*(byte *)(param_1 + 0x95) == 0) {
    return;
  }
  uVar1 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
          param_2 >> 0x18;
  uVar2 = *(uint *)(param_1 + 0x120);
  if (uVar2 < uVar1) {
    if (uVar1 - uVar2 < (uint)*(byte *)(param_1 + 0x95)) {
      uVar2 = *(int *)(param_1 + 0x124) << (uVar1 - uVar2 & 0xff) | 1;
    }
    else {
      uVar2 = 1;
    }
    *(uint *)(param_1 + 0x120) = uVar1;
    *(uint *)(param_1 + 0x124) = uVar2;
  }
  else {
    *(uint *)(param_1 + 0x124) = *(uint *)(param_1 + 0x124) | 1 << (uVar2 - uVar1 & 0xff);
  }
  return;
}
