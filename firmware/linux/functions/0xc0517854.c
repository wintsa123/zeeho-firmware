// 功能：推进 bio 的读写位置：按字节增加扇区计数、减少剩余长度并移动 bvec 迭代器，丢弃型 bio 直接扣减长度；越过 bvec 末尾时发出告警。
// 名称：bio_advance
// 地址：0xc0517854
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_advance(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  uVar2 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar2 + (param_2 >> 9);
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar2,param_2 >> 9);
  if ((*(uint *)(param_1 + 0xc) >> 0x1d) - 2 < 3) {
    *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - param_2;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x58);
    if ((*(uint *)(param_1 + 0x20) < param_2) && (DAT_c08347ae == '\0')) {
      DAT_c08347ae = '\x01';
      warn_slowpath_fmt("include/linux/bvec.h",0x49,"Attempted to advance past end of bvec iter\n",
                        &DAT_c08347ab,param_4);
    }
    if (param_2 != 0) {
      uVar2 = *(uint *)(param_1 + 0x20);
      do {
        uVar5 = param_2;
        if (uVar2 <= param_2) {
          uVar5 = uVar2;
        }
        iVar6 = *(int *)(param_1 + 0x24) * 0xc + iVar4;
        uVar3 = *(int *)(iVar6 + 4) - *(int *)(param_1 + 0x28);
        if (uVar5 <= uVar3) {
          uVar3 = uVar5;
        }
        iVar1 = *(int *)(param_1 + 0x28) + uVar3;
        uVar2 = uVar2 - uVar3;
        *(int *)(param_1 + 0x28) = iVar1;
        param_2 = param_2 - uVar3;
        *(uint *)(param_1 + 0x20) = uVar2;
        if (iVar1 == *(int *)(iVar6 + 4)) {
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
      } while (param_2 != 0);
      return;
    }
  }
  return;
}
