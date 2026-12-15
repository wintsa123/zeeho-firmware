// 功能：把用户态迭代器数据以零拷贝页方式挂到 skb 分片：线性部分用 skb_copy_datagram_from_iter 复制，其余用 iov_iter_get_pages 取页并填写分片，必要时推进迭代器；失败返回 -EFAULT。
// 名称：zerocopy_sg_from_iter
// 地址：0xc0620a80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zerocopy_sg_from_iter(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iStack_70;
  int aiStack_6c [18];

  iVar7 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
  iVar2 = *(int *)(param_2 + 8);
  if (iVar7 <= *(int *)(param_2 + 8)) {
    iVar2 = iVar7;
  }
  iVar2 = skb_copy_datagram_from_iter(param_1,0,param_2,iVar2);
  if (iVar2 != 0) {
    return 0xfffffff2;
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar7 = 0x11;
    iVar2 = 0;
    do {
      while( true ) {
        iVar3 = iov_iter_get_pages(param_2,aiStack_6c,0xffffffff,iVar7,&iStack_70);
        if (iVar3 < 0) {
          return 0xfffffff2;
        }
        iov_iter_advance(param_2,iVar3);
        piVar8 = (int *)(*(int *)(param_1 + 0x10) + 200);
        HintPreloadData(piVar8);
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar3;
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + iVar3;
        uVar4 = iStack_70 + 0xfff + iVar3 & 0xfffff000;
        *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + uVar4;
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + uVar4;
        if (iVar3 == 0) break;
        piVar8 = aiStack_6c;
        do {
          iVar5 = *piVar8;
          iVar6 = *(int *)(param_1 + 0xa0) + iVar2 * 8;
          iVar2 = iVar2 + 1;
          *(int *)(iVar6 + 0x28) = iVar5;
          *(short *)(iVar6 + 0x2c) = (short)iStack_70;
          iVar7 = 0x1000 - iStack_70;
          if (iVar3 <= 0x1000 - iStack_70) {
            iVar7 = iVar3;
          }
          *(short *)(iVar6 + 0x2e) = (short)iVar7;
          iStack_70 = 0;
          if ((*(uint *)(iVar5 + 0x14) & 1) != 0) {
            iVar5 = *(uint *)(iVar5 + 0x14) - 1;
          }
          if (*(int *)(iVar5 + 8) == -1) {
            *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0x80;
          }
          iVar3 = iVar3 - iVar7;
          **(undefined1 **)(param_1 + 0xa0) = (char)iVar2;
          piVar8 = piVar8 + 1;
        } while (iVar3 != 0);
        if (*(int *)(param_2 + 8) == 0) {
          return 0;
        }
        if (iVar2 == 0x11) {
          return 0xffffffa6;
        }
        iVar7 = 0x11 - iVar2;
        iStack_70 = 0;
      }
    } while (*(int *)(param_2 + 8) != 0);
  }
  return 0;
}
