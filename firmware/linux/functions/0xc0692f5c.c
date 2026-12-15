// 功能：构造并多播 xfrm 地址映射通知：填消息头与映射属性，发送失败时释放 skb。
// 名称：xfrm_send_mapping
// 地址：0xc0692f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0693044) */

undefined4 xfrm_send_mapping(int param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(char *)(param_1 + 0x30) != '2') {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x10c) == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = __alloc_skb(0x50,0x2080020,0,0xffffffff);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      if (((*(int *)(iVar1 + 0x58) != 0) || (*(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c) < 0x50)
          ) || (piVar2 = (int *)__nlmsg_put(iVar1,0,0,0x26,0x40,0), piVar2 == (int *)0x0)) {
        xfrm_send_report_part_0();
        return 0xffffffea;
      }
      iVar6 = *(int *)(param_1 + 0x20);
      iVar5 = *(int *)(param_1 + 0x24);
      iVar4 = *(int *)(param_1 + 0x28);
      piVar2[4] = *(int *)(param_1 + 0x1c);
      piVar2[5] = iVar6;
      piVar2[6] = iVar5;
      piVar2[7] = iVar4;
      piVar2[8] = *(int *)(param_1 + 0x2c);
      *(undefined2 *)(piVar2 + 9) = *(undefined2 *)(param_1 + 0x9a);
      *(undefined1 *)((int)piVar2 + 0x26) = *(undefined1 *)(param_1 + 0x30);
      iVar4 = param_2[3];
      iVar6 = *param_2;
      iVar5 = param_2[1];
      piVar2[0x11] = param_2[2];
      piVar2[0xf] = iVar6;
      piVar2[0x10] = iVar5;
      piVar2[0x12] = iVar4;
      iVar6 = *(int *)(param_1 + 0xa0);
      iVar4 = *(int *)(param_1 + 0xa4);
      iVar5 = *(int *)(param_1 + 0xa8);
      piVar2[0xb] = *(int *)(param_1 + 0x9c);
      piVar2[0xc] = iVar6;
      piVar2[0xd] = iVar4;
      piVar2[0xe] = iVar5;
      *(undefined2 *)((int)piVar2 + 0x4e) = param_3;
      *(undefined2 *)(piVar2 + 0x13) = *(undefined2 *)(*(int *)(param_1 + 0x10c) + 2);
      piVar2[10] = *(int *)(param_1 + 0x90);
      *piVar2 = *(int *)(iVar1 + 0x9c) - (int)piVar2;
      kfree_skb(iVar1);
      uVar3 = 0xffffffe0;
    }
  }
  return uVar3;
}
