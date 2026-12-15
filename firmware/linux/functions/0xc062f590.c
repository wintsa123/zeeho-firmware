// 功能：为指定邻居表注册 sysctl：复制默认参数模板、按协议族命名 ctl 表，绑定到表 net 命名空间并完成 register_net_sysctl 注册。
// 名称：neigh_sysctl_register
// 地址：0xc062f590
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_sysctl_register(char *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *param3;
  char acStack_44 [44];

  piVar2 = (int *)kmemdup(&DAT_c0801378,0x2f8,0x24000c0);
  if (piVar2 == (int *)0x0) {
    return 0xffffff97;
  }
  piVar5 = piVar2;
  do {
    piVar5[8] = (int)param_1;
    piVar5[2] = piVar5[2] + param_2;
    piVar5 = piVar5 + 9;
    *piVar5 = param_2;
  } while (piVar5 != piVar2 + 0x90);
  if (param_1 == (char *)0x0) {
    iVar3 = *(int *)(param_2 + 0x14);
    param_1 = "default";
    piVar2[0x92] = iVar3 + 0x9c;
    piVar2[0x9b] = iVar3 + 0xa0;
    piVar2[0xa4] = iVar3 + 0xa4;
    piVar2[0xad] = iVar3 + 0xa8;
  }
  else {
    __memzero(piVar2 + 0x91,0x24);
  }
  if (param_3 == 0) {
    piVar2[0x33] = -0x3f9cea5f;
    piVar2[0x8d] = -0x3f9cea5f;
  }
  else {
    piVar2[0x2a] = param_3;
    piVar2[0x33] = param_3;
    piVar2[0x84] = param_3;
    piVar2[0x8d] = param_3;
  }
  if (DAT_c082e2f8 != &DAT_c0808774) {
    piVar2[1] = 0;
  }
  if (**(int **)(param_2 + 0x14) == 2) {
    param3 = "ipv4";
  }
  else {
    if (**(int **)(param_2 + 0x14) != 10) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc062f6ae);
      (*pcVar1)();
    }
    param3 = "ipv6";
  }
  snprintf(acStack_44,0x2c,"net/%s/neigh/%s",param3,param_1);
  iVar3 = register_net_sysctl(&DAT_c082e2c8,acStack_44,piVar2 + 1);
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    kfree(piVar2);
    uVar4 = 0xffffff97;
  }
  else {
    uVar4 = 0;
    *(int **)(param_2 + 0x18) = piVar2;
  }
  return uVar4;
}
