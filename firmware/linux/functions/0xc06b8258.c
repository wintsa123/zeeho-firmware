// 功能：按新选项集合重分配IPv6套接字选项内存：计算总长度sock_kmalloc，__memzero清零后逐项ipv6_renew_option复制内容并释放旧缓冲。
// 名称：ipv6_renew_options
// 地址：0xc06b8258
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * ipv6_renew_options(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puStack_1c;

  if (param_2 == 0) {
    iVar5 = 0;
    if (param_4 == 0) {
      return (undefined4 *)0x0;
    }
LAB_c06b82a4:
    iVar5 = iVar5 + (uint)*(byte *)(param_4 + 1) * 8 + 0x2c;
    puVar1 = (undefined4 *)sock_kmalloc(param_1,iVar5,0x2080020);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0xffffff97;
    }
    __memzero(puVar1,iVar5);
    puStack_1c = puVar1 + 9;
    puVar2 = puVar1 + 3;
    *puVar1 = 1;
    puVar1[1] = iVar5;
    if (param_2 == 0) {
      ipv6_renew_option(0x36,puVar2,0,param_4,param_3,&puStack_1c);
      ipv6_renew_option(0x37,puVar1 + 4,0,param_4,param_3,&puStack_1c);
      ipv6_renew_option(0x39,puVar1 + 5,0,param_4,param_3,&puStack_1c);
      uVar6 = 0;
      goto LAB_c06b8318;
    }
  }
  else {
    if (param_3 == 0x36) {
      iVar4 = *(int *)(param_2 + 0x10);
      iVar5 = 0;
      if (iVar4 != 0) {
LAB_c06b8282:
        iVar5 = iVar5 + (uint)*(byte *)(iVar4 + 1) * 8 + 8;
LAB_c06b828a:
        if (param_3 != 0x39) {
          iVar4 = *(int *)(param_2 + 0x14);
          if (iVar4 != 0) goto LAB_c06b8372;
          goto LAB_c06b837a;
        }
        goto LAB_c06b8290;
      }
      iVar4 = *(int *)(param_2 + 0x14);
      iVar5 = 0;
      if (iVar4 != 0) {
LAB_c06b8372:
        iVar5 = iVar5 + (uint)*(byte *)(iVar4 + 1) * 8 + 8;
LAB_c06b837a:
        if (param_3 != 0x3b) goto LAB_c06b8290;
        goto LAB_c06b837e;
      }
      iVar4 = *(int *)(param_2 + 0x18);
      iVar5 = 0;
      if (iVar4 == 0) {
        if (param_4 == 0) {
          return (undefined4 *)0x0;
        }
        iVar5 = 0;
        goto LAB_c06b82a4;
      }
LAB_c06b8296:
      iVar5 = iVar5 + (uint)*(byte *)(iVar4 + 1) * 8 + 8;
      if (param_4 != 0) goto LAB_c06b82a4;
    }
    else {
      iVar5 = 0;
      if (*(int *)(param_2 + 0xc) != 0) {
        iVar5 = (uint)*(byte *)(*(int *)(param_2 + 0xc) + 1) * 8 + 8;
      }
      if (param_3 != 0x37) {
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar4 != 0) goto LAB_c06b8282;
        goto LAB_c06b828a;
      }
      iVar4 = *(int *)(param_2 + 0x14);
      if (iVar4 != 0) goto LAB_c06b8372;
LAB_c06b8290:
      iVar4 = *(int *)(param_2 + 0x18);
      if (iVar4 != 0) goto LAB_c06b8296;
LAB_c06b837e:
      if (param_4 != 0) goto LAB_c06b82a4;
      if (iVar5 == 0) {
        return (undefined4 *)0x0;
      }
    }
    iVar5 = iVar5 + 0x24;
    puVar1 = (undefined4 *)sock_kmalloc(param_1,iVar5,0x2080020);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0xffffff97;
    }
    __memzero(puVar1,iVar5);
    puStack_1c = puVar1 + 9;
    puVar2 = puVar1 + 3;
    *puVar1 = 1;
    puVar1[1] = iVar5;
  }
  ipv6_renew_option(0x36,puVar2,*(undefined4 *)(param_2 + 0xc),param_4,param_3,&puStack_1c);
  ipv6_renew_option(0x37,puVar1 + 4,*(undefined4 *)(param_2 + 0x10),param_4,param_3,&puStack_1c);
  ipv6_renew_option(0x39,puVar1 + 5,*(undefined4 *)(param_2 + 0x14),param_4,param_3,&puStack_1c);
  uVar6 = *(undefined4 *)(param_2 + 0x18);
LAB_c06b8318:
  ipv6_renew_option(0x3b,puVar1 + 6,uVar6,param_4,param_3,&puStack_1c);
  sVar3 = 0;
  if (puVar1[3] != 0) {
    sVar3 = (*(byte *)(puVar1[3] + 1) + 1) * 8;
  }
  if (puVar1[4] != 0) {
    sVar3 = sVar3 + (*(byte *)(puVar1[4] + 1) + 1) * 8;
  }
  if (puVar1[5] != 0) {
    sVar3 = sVar3 + (*(byte *)(puVar1[5] + 1) + 1) * 8;
  }
  *(short *)((int)puVar1 + 10) = sVar3;
  sVar3 = 0;
  if (puVar1[6] != 0) {
    sVar3 = (*(byte *)(puVar1[6] + 1) + 1) * 8;
  }
  *(short *)(puVar1 + 2) = sVar3;
  return puVar1;
}
