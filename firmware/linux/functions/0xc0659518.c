// 功能：为收到的 IPv4 skb 准备 pktinfo：记录目的地址与源地址，若 socket 绑定了特定地址则调整 ipi_spec_dst 和 IP_PKTINFO 标志。
// 名称：ipv4_pktinfo_prepare
// 地址：0xc0659518
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_pktinfo_prepare(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  if ((int)((uint)*(ushort *)(param_1 + 0x1d2) << 0x1f) < 0) {
LAB_c065955c:
    uVar5 = *(uint *)(param_2 + 0x48);
    if ((uVar5 & 0xfffffffe) != 0) {
      if (*(int *)(param_2 + 0x18) == 1) {
        iVar6 = *(int *)((uVar5 & 0xfffffffe) + 0x60);
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_2 + 0x74);
        }
        *(int *)(param_2 + 0x18) = iVar6;
      }
      uVar3 = fib_compute_spec_dst(param_2);
      cVar1 = *(char *)(param_2 + 0x24);
      uVar5 = *(uint *)(param_2 + 0x48);
      *(undefined4 *)(param_2 + 0x1c) = uVar3;
      goto joined_r0xc065957a;
    }
  }
  else {
    if (*(short *)(param_1 + 0x10) == 10) {
      iVar6 = 0;
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        iVar6 = *(int *)(param_1 + 0x1c8);
      }
      if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1d) < 0) goto LAB_c065955c;
    }
    uVar5 = *(uint *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  cVar1 = *(char *)(param_2 + 0x24);
joined_r0xc065957a:
  if (cVar1 == '\0') {
    if (uVar5 != 0) {
      if (-1 < (int)(uVar5 << 0x1f)) {
        dst_release(uVar5 & 0xfffffffe);
      }
      *(undefined4 *)(param_2 + 0x48) = 0;
    }
  }
  else if (((int)(uVar5 << 0x1f) < 0) && (uVar5 = uVar5 & 0xfffffffe, uVar5 != 0)) {
    piVar4 = (int *)(uVar5 + 0x40);
    *(uint *)(param_2 + 0x48) = uVar5;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
    return;
  }
  return;
}
