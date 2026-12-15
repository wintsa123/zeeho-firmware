// 功能：为网络命名空间初始化 SIT 隧道：初始化每 netns 的隧道参数，分配并注册 sit0 网络设备、设置隧道协议与标志，失败时释放设备。
// 名称：sit_init_net
// 地址：0xc07f3004
// 组件：Linux
// 反编译器：Ghidra 12.2

int sit_init_net(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
  *(int *)(iVar4 + 0xd0) = iVar4;
  *(int *)(iVar4 + 0xc4) = iVar4 + 0xc0;
  *(int *)(iVar4 + 200) = iVar4 + 0x80;
  *(int *)(iVar4 + 0xcc) = iVar4 + 0x40;
  iVar1 = alloc_netdev_mqs(0x8c,&DAT_c078b72c,0,0xc06bccf5,1,1);
  *(int *)(iVar4 + 0xd4) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined **)(iVar1 + 0x414) = &DAT_c08031bc;
    *(uint *)(*(int *)(iVar4 + 0xd4) + 0x88) = *(uint *)(*(int *)(iVar4 + 0xd4) + 0x88) | 0x2000;
    iVar1 = register_netdev(*(undefined4 *)(iVar4 + 0xd4));
    if (iVar1 == 0) {
      iVar3 = *(int *)(iVar4 + 0xd4);
      iVar2 = *(int *)(DAT_c082e988 + 8);
      *(undefined1 *)(iVar3 + 0x4d0) = 0x45;
      *(undefined2 *)(iVar3 + 0x4d8) = 0x2940;
      disableIRQinterrupts();
      **(int **)(iVar3 + 0x29c) = **(int **)(iVar3 + 0x29c) + 1;
      *(int *)(iVar2 + 0xc0) = iVar3 + 0x480;
      strcpy(*(char **)(iVar4 + 0xd4) + 0x4b0,*(char **)(iVar4 + 0xd4));
    }
    else {
      ipip6_dev_free(*(undefined4 *)(iVar4 + 0xd4));
    }
  }
  return iVar1;
}
