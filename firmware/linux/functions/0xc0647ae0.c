// 功能：创建内核 netlink socket：sock_create_lite/__netlink_create 建立 socket，初始化端口 ID、groups 位图、回调与模块引用，插入协议表并挂到内核 socket 链表，失败时释放资源。
// 名称：__netlink_kernel_create
// 地址：0xc0647ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __netlink_kernel_create(undefined4 param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int aiStack_2c [2];

  uVar6 = 0;
  if (param_4 != (uint *)0x0) {
    uVar6 = param_4[3];
  }
  if (DAT_c0801960 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0647c74);
    (*pcVar1)();
  }
  if (0x1f < param_2) {
    return 0;
  }
  iVar2 = sock_create_lite(0x10,2,param_2,aiStack_2c);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = __netlink_create(param_1,aiStack_2c[0],uVar6,param_2,1);
  if (iVar2 < 0) {
    sock_release(aiStack_2c[0]);
    return 0;
  }
  iVar2 = *(int *)(aiStack_2c[0] + 0x14);
  if (param_4 == (uint *)0x0) {
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar3 == 0) goto LAB_c0647c5a;
    *(undefined4 *)(iVar2 + 0x1a8) = 0xc0646061;
    uVar5 = 0x20;
    iVar4 = netlink_insert(iVar2,0);
  }
  else {
    uVar5 = *param_4;
    if (uVar5 < 0x20) {
      uVar5 = 0x20;
    }
    iVar3 = __kmalloc((uVar5 + 0x1f >> 3 & 0x1ffffffc) + 8,0x24080c0);
    if (iVar3 == 0) goto LAB_c0647c5a;
    *(undefined4 *)(iVar2 + 0x1a8) = 0xc0646061;
    if (param_4[2] != 0) {
      *(uint *)(iVar2 + 0x24c) = param_4[2];
    }
    iVar4 = netlink_insert(iVar2,0);
  }
  if (iVar4 == 0) {
    *(uint *)(iVar2 + 0x1d4) = *(uint *)(iVar2 + 0x1d4) | 1;
    disableIRQinterrupts();
    if (_DAT_c084c480 != 0) {
      netlink_table_grab_part_0();
    }
    iVar4 = param_2 * 0x8c;
    if (*(int *)(DAT_c0801960 + iVar4 + 0x88) == 0) {
      *(uint *)(DAT_c0801960 + iVar4 + 0x70) = uVar5;
      iVar4 = DAT_c0801960 + iVar4;
      *(int *)(iVar4 + 0x68) = iVar3;
      *(uint *)(iVar4 + 0x74) = uVar6;
      *(undefined4 *)(iVar4 + 0x78) = param_3;
      if (param_4 != (uint *)0x0) {
        *(uint *)(iVar4 + 0x7c) = param_4[4];
        *(uint *)(iVar4 + 0x80) = param_4[5];
        *(uint *)(iVar4 + 0x6c) = param_4[1];
        if (param_4[6] != 0) {
          *(uint *)(iVar4 + 0x84) = param_4[6];
        }
      }
      *(undefined4 *)(iVar4 + 0x88) = 1;
    }
    else {
      kfree(iVar3);
      *(int *)(DAT_c0801960 + iVar4 + 0x88) = *(int *)(DAT_c0801960 + iVar4 + 0x88) + 1;
    }
    enableIRQinterrupts();
    __wake_up(&DAT_c082f928,3,1,0);
    return iVar2;
  }
LAB_c0647c5a:
  kfree(iVar3);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x184) != 0)) {
    sock_release();
  }
  return 0;
}
