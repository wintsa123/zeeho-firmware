// 功能：为完成请求做标记：原子置位 REQ_ATOM_COMPLETE，若此前未完成则调用 __blk_complete_request 走软中断完成路径。
// 名称：blk_complete_request
// 地址：0xc051fff0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_complete_request(int param_1)

{
  uint uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return;
  }
  __blk_complete_request
            (param_1,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  return;
}
