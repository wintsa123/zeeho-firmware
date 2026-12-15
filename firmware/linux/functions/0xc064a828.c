// 功能：把用户态裁决后的排队 skb 重新注入 netfilter 钩子链：释放条目引用后按 verdict 恢复执行，NF_ACCEPT 调 okfn 交付、NF_DROP/STOLEN 丢弃、NF_QUEUE 再次入队、NF_REPEAT 重跑当前钩子，最后释放条目。
// 名称：nf_reinject
// 地址：0xc064a828
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_reinject(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [4];
  int *piStack_1c;

  piVar2 = *(int **)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_1 + 8);
  piStack_1c = piVar2;
  nf_queue_entry_release_refs();
  if (param_2 == 4) {
    param_2 = (*(code *)piVar2[3])(piVar2[5],uVar3,param_1 + 0x10);
  }
  if (param_2 != 1) {
    *(undefined4 *)(param_1 + 0x14) = 0x80000000;
    goto LAB_c064a85a;
  }
  if ((*(int *)(&DAT_c080196c + (uint)*(byte *)(param_1 + 0x18) * 4) == 0) ||
     (iVar1 = (**(code **)(*(int *)(&DAT_c080196c + (uint)*(byte *)(param_1 + 0x18) * 4) + 0x14))
                        (*(undefined4 *)(param_1 + 0x28),uVar3,param_1), iVar1 < 0)) {
    *(undefined4 *)(param_1 + 0x14) = 0x80000000;
switchD_c064a862_caseD_4:
    kfree_skb(uVar3);
switchD_c064a862_caseD_2:
    kfree(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0x80000000;
  piStack_1c = (int *)*piStack_1c;
joined_r0xc064a8fc:
  if (piStack_1c == (int *)0x0) {
switchD_c064a862_caseD_1:
    *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
    (**(code **)(param_1 + 0x30))
              (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x24),uVar3);
    __local_bh_enable_ip(0xc064a8ae,0x200);
    kfree(param_1);
    return;
  }
  param_2 = nf_iterate(uVar3,param_1 + 0x10,&piStack_1c);
LAB_c064a85a:
  switch(param_2 & 0xff) {
  case 1:
  case 5:
    goto switchD_c064a862_caseD_1;
  case 2:
    goto switchD_c064a862_caseD_2;
  case 3:
    break;
  default:
    goto switchD_c064a862_caseD_4;
  }
  iVar1 = nf_queue(uVar3,param_1 + 0x10,&piStack_1c,param_2);
  if (iVar1 != 1) goto switchD_c064a862_caseD_2;
  goto joined_r0xc064a8fc;
}
