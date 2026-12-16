// 功能：把SIT隧道从哈希桶链表摘除：按remote/local地址定位net->tunnels中的桶并更新链表指针。
// 名称：ipip6_tunnel_unlink
// 地址：0xc06bcc44
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_tunnel_unlink(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar4 = param_2[0x17];
  uVar5 = param_2[0x18];
  uVar6 = 0;
  uVar7 = 0;
  if (uVar5 != 0) {
    uVar7 = 2;
    uVar6 = (uVar5 ^ uVar5 >> 4) & 0xf;
  }
  if (uVar4 != 0) {
    uVar7 = uVar7 | 1;
    uVar6 = uVar6 ^ (uVar4 ^ uVar4 >> 4) & 0xf;
  }
  iVar3 = *(int *)(param_1 + uVar7 * 4 + 0xc4);
  piVar1 = (undefined4 *)(iVar3 + uVar6 * 4);
  piVar2 = (int *)*(int *)(iVar3 + uVar6 * 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (param_2 == piVar2) break;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  *piVar1 = *param_2;
  return;
}
