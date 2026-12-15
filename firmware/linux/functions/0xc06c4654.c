// 功能：fanout 组接收分发：组存在时按需 ip_check_defrag 重组，按 fanout 模式选择成员(轮询/负载均衡/rollover/随机/prandom/按 cpu/按端口/skbed 过滤函数取模)，再调用成员 prot_hook 的接收函数处理；组为空或重组失败时释放 skb。
// 名称：packet_rcv_fanout
// 地址：0xc06c4654
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_rcv_fanout(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;

  puVar6 = *(uint **)(param_3 + 0x10);
  uVar7 = *puVar6;
  if (uVar7 == 0) {
    kfree_skb();
    return 0;
  }
  if ((*(char *)((int)puVar6 + 7) < '\0') &&
     (param_1 = ip_check_defrag(&DAT_c082e2c8,param_1,0x30005), param_1 == 0)) {
    return 0;
  }
  switch(*(undefined1 *)((int)puVar6 + 6)) {
  case 1:
    puVar5 = puVar6 + 2;
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar3 = *puVar5;
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = uVar3 + 1;
    __aeabi_uidivmod(uVar3 + 1,uVar7);
    iVar4 = extraout_r1_00;
    break;
  case 2:
    iVar4 = 0;
    break;
  case 3:
    iVar4 = fanout_demux_rollover(puVar6,param_1,0,0,uVar7);
    break;
  case 4:
    uVar3 = prandom_u32();
    iVar4 = (int)((ulonglong)uVar3 * (ulonglong)uVar7 >> 0x20);
    break;
  case 5:
    __aeabi_uidivmod(*(undefined2 *)(param_1 + 0x60),uVar7);
    iVar4 = extraout_r1_01;
    break;
  case 6:
  case 7:
    uVar3 = puVar6[2];
    iVar4 = 0;
    if (uVar3 != 0) {
      if ((int)((uint)*(byte *)(uVar3 + 2) << 0x1d) < 0) {
        __memzero(param_1 + 0x20,0x14);
      }
      uVar2 = (**(code **)(uVar3 + 0x14))(param_1,uVar3 + 0x18);
      __aeabi_uidivmod(uVar2,uVar7);
      iVar4 = extraout_r1;
    }
    if (-1 < (int)((uint)*(byte *)((int)puVar6 + 7) << 0x1b)) goto LAB_c06c4712;
    goto LAB_c06c46d8;
  default:
    uVar3 = __skb_get_hash_symmetric(param_1);
    iVar4 = (int)((ulonglong)uVar3 * (ulonglong)uVar7 >> 0x20);
  }
  if ((int)((uint)*(byte *)((int)puVar6 + 7) << 0x1b) < 0) {
LAB_c06c46d8:
    iVar4 = fanout_demux_rollover(puVar6,param_1,iVar4,1,uVar7);
  }
LAB_c06c4712:
                    /* WARNING: Could not recover jumptable at 0xc06c472e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(puVar6[iVar4 + 5] + 0x344))
                    (param_1,param_2,puVar6[iVar4 + 5] + 0x33c,param_4);
  return uVar2;
}
