// 功能：发送初始MLDv2组成员报告：禁用BH遍历组播组，add_grec收集报告记录后由mld_sendpack发出，并处理skb分配失败补偿。
// 名称：mld_send_initial_cr.part.0
// 地址：0xc06b24b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_send_initial_cr_part_0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uVar1 = (uint)&uStack_20 & 0xffffe000;
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    __local_bh_enable_ip(0xc06b2514,0x200);
    return;
  }
  iVar4 = 0;
  do {
    *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
    uStack_20 = 0;
    uStack_1c = 1;
    if (*(int *)(iVar3 + 0x28) == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
    }
    iVar4 = add_grec(iVar4,iVar3,uVar2);
    __local_bh_enable_ip(0xc06b24e2,0x200);
    iVar3 = *(int *)(iVar3 + 0x14);
  } while (iVar3 != 0);
  __local_bh_enable_ip(0xc06b2514,0x200);
  if (iVar4 == 0) {
    return;
  }
  mld_sendpack(iVar4);
  return;
}
