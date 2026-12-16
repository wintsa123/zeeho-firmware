// 功能：接口添加地址时加入路由：在local表插入本地地址路由，并对广播/网络地址调用fib_magic添加直连与广播路由。
// 名称：fib_add_ifaddr
// 地址：0xc067d958
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_add_ifaddr(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar9 = *(uint *)(param_1 + 0x1c);
  uVar5 = *(uint *)(param_1 + 0x20);
  uVar7 = *(uint *)(param_1 + 0x18);
  iVar8 = **(int **)(param_1 + 0xc);
  uVar6 = uVar9 & uVar5;
  if (*(int *)(param_1 + 0x2c) << 0x1f < 0) {
    iVar1 = inet_ifa_byprefix(*(int **)(param_1 + 0xc),uVar6,uVar5);
    if (iVar1 == 0) {
      printk(&DAT_c0787b28,"fib_add_ifaddr");
      return;
    }
  }
  else {
    iVar1 = param_1;
  }
  fib_magic(0x18,2,uVar7,0x20,iVar1);
  if (*(int *)(iVar8 + 0x140) << 0x1f < 0) {
    iVar3 = *(int *)(param_1 + 0x24);
    if (iVar3 - 1U < 0xfffffffd || iVar3 == -2) {
      fib_magic(0x18,3,iVar3,0x20,iVar1);
    }
    if ((((uVar6 & 0xff) != 0) && (-1 < *(int *)(param_1 + 0x2c) << 0x1f)) &&
       ((bVar4 = *(byte *)(param_1 + 0x29), uVar7 != uVar6 || (bVar4 < 0x20)))) {
      if (-1 < *(int *)(param_1 + 0x2c) << 0x16) {
        if ((*(uint *)(iVar8 + 0x140) & 8) == 0) {
          uVar2 = 1;
        }
        else {
          uVar2 = 2;
        }
        fib_magic(0x18,uVar2,uVar6,bVar4,iVar1);
        bVar4 = *(byte *)(param_1 + 0x29);
      }
      if (bVar4 < 0x1f) {
        fib_magic(0x18,3,uVar6,0x20,iVar1);
        fib_magic(0x18,3,uVar9 | ~uVar5,0x20,iVar1);
      }
    }
  }
  return;
}
