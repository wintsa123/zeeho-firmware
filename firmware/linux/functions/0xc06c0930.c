// 功能：填充TPACKET环形缓冲当前块：建立块描述与帧头，记录时间戳和所需长度并调用__skb_get_hash。
// 名称：prb_fill_curr_block
// 地址：0xc06c0930
// 组件：Linux
// 反编译器：Ghidra 12.2

void prb_fill_curr_block(uint *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_4 + 7U & 0xfffffff8;
  *param_1 = uVar4;
  piVar3 = (int *)(param_2 + 0x3c);
  *(uint **)(param_2 + 0x30) = param_1;
  *(uint *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + uVar4;
  HintPreloadData(piVar3);
  *(uint *)(param_3 + 0x14) = uVar4 + *(int *)(param_3 + 0x14);
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  do {
    ExclusiveAccess(piVar3);
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = *piVar3 + 1;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  uVar1 = *(ushort *)(*(int *)(param_2 + 0x38) + 0x7e);
  uVar4 = uVar1 & 0x1000;
  if ((uVar1 & 0x1000) == 0) {
    param_1[8] = uVar4;
    *(short *)(param_1 + 9) = (short)uVar4;
    param_1[5] = uVar4;
  }
  else {
    param_1[8] = uVar1 & 0xffffefff;
    uVar1 = *(ushort *)(*(int *)(param_2 + 0x38) + 0x7c);
    param_1[5] = 0x50;
    *(ushort *)(param_1 + 9) = uVar1 << 8 | uVar1 >> 8;
  }
  if ((*(uint *)(param_2 + 4) & 1) == 0) {
    param_1[7] = 0;
  }
  else {
    iVar5 = *(int *)(param_2 + 0x38);
    if ((*(byte *)(iVar5 + 0x65) & 0x18) == 0) {
      __skb_get_hash(iVar5);
      param_1[7] = *(uint *)(iVar5 + 0x78);
    }
    else {
      param_1[7] = *(uint *)(iVar5 + 0x78);
    }
  }
  return;
}
