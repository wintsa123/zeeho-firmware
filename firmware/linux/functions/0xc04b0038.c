// 功能：遗忘 buffer_head 并释放引用 __bforget：关中断清除 BH_Dirty(位 1)；若 b_assoc_map 为空直接 __brelse；否则从关联缓冲链表中摘除 b_assoc_buffers(bh+0x2c/0x30) 并置自环、清 b_assoc_map，再 __brelse 释放引用。
// 名称：__bforget
// 地址：0xc04b0038
// 组件：Linux
// 反编译器：Ghidra 12.2

void __bforget(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffffffd;
  if (param_1[0xd] == 0) {
    __brelse(param_1,param_2,
             (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
    return;
  }
  puVar2 = (uint *)param_1[0xc];
  uVar1 = param_1[0xb];
  *(uint **)(uVar1 + 4) = puVar2;
  *puVar2 = uVar1;
  param_1[0xd] = 0;
  param_1[0xb] = (uint)(param_1 + 0xb);
  param_1[0xc] = (uint)(param_1 + 0xb);
  __brelse();
  return;
}
