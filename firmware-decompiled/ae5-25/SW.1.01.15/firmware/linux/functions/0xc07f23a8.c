// 功能：功能未能确认；可见对 mmiocpy、kmemdup 的调用。
// 名称：ip6_route_net_init
// 地址：0xc07f23a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_route_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  mmiocpy((void *)(param_1 + 0x3f0),&DAT_c08328a8,0x48);
  *(undefined4 *)(param_1 + 0x430) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0;
  iVar1 = kmemdup(&DAT_c06fbc4c,0xdc,0x24000c0);
  *(int *)(param_1 + 0x3bc) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *(void **)(iVar1 + 0x10) = (void *)(param_1 + 0x3f0);
    *(int *)(iVar1 + 0x1c) = iVar1;
    uVar2 = 0;
    *(undefined **)(*(int *)(param_1 + 0x3bc) + 0x14) = &DAT_c06fbd29;
    *(undefined4 *)(param_1 + 0x2e0) = 0;
    *(undefined4 *)(param_1 + 0x2e4) = 0x1000;
    *(undefined4 *)(param_1 + 0x2e8) = 0x32;
    *(undefined4 *)(param_1 + 0x2ec) = 6000;
    *(undefined4 *)(param_1 + 0x2f0) = 3000;
    *(undefined4 *)(param_1 + 0x438) = 3000;
    *(undefined4 *)(param_1 + 0x2f4) = 9;
    *(undefined4 *)(param_1 + 0x2f8) = 60000;
    *(undefined4 *)(param_1 + 0x2fc) = 0x4c4;
  }
  return uVar2;
}
