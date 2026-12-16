// 功能：按当前 bio 的剩余长度结束请求的一部分，并转交 blk_end_bidi_request 处理，返回剩余字节数。
// 名称：blk_end_request_cur
// 地址：0xc051bb64
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_end_request_cur(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x40);
  if ((iVar2 == 0) || (uVar1 = *(uint *)(iVar2 + 0x20), uVar1 == 0)) {
    blk_end_bidi_request(param_1,param_2,0,0);
    return;
  }
  if ((*(uint *)(iVar2 + 0xc) >> 0x1d) - 2 < 2) {
    blk_end_bidi_request();
    return;
  }
  uVar3 = *(int *)(*(int *)(iVar2 + 0x24) * 0xc + *(int *)(iVar2 + 0x58) + 4) -
          *(int *)(iVar2 + 0x28);
  if (uVar3 <= uVar1) {
    uVar1 = uVar3;
  }
  blk_end_bidi_request(param_1,param_2,uVar1,0);
  return;
}
