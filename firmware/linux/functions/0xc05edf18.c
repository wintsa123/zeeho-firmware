// 功能：为 mux 通道注册子适配器：检查通道数上限，分配 i2c_adapter 并设置 mux 回调，命名 i2c-%d-mux 并加入 I2C 核心，创建 sysfs 链接。
// 名称：i2c_mux_add_adapter
// 地址：0xc05edf18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int i2c_mux_add_adapter(int *param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char acStack_34 [20];

  iVar7 = *param_1;
  if (param_1[7] <= param_1[6]) {
    dev_err(param_1[1],"No room for more i2c-mux adapters\n");
    return -0x16;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    return -0xc;
  }
  puVar2[0x77] = param_1;
  puVar2[0x78] = param_3;
  if (**(int **)(iVar7 + 8) == 0) {
    if ((*(int **)(iVar7 + 8))[1] == 0) goto LAB_c05edf84;
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) goto LAB_c05ee0ae;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) {
      puVar2[0x74] = 0xc05ededd;
      if (*(int *)(*(int *)(iVar7 + 8) + 4) == 0) goto LAB_c05edf84;
LAB_c05ee0ae:
      puVar2[0x75] = 0xc05ede4d;
      goto LAB_c05edf84;
    }
    puVar2[0x74] = 0xc05edea1;
    if (*(int *)(*(int *)(iVar7 + 8) + 4) == 0) goto LAB_c05edf84;
  }
  puVar2[0x75] = 0xc05edc45;
LAB_c05edf84:
  puVar2[0x76] = 0xc05edc99;
  iVar8 = iVar7 + 0x38;
  snprintf((char *)(puVar2 + 0x5d),0x30,"i2c-%d-mux (chan_id %d)",*(int *)(iVar7 + 0x170),param_3);
  puVar2[3] = puVar2;
  puVar2[0xe] = iVar8;
  uVar3 = 0;
  puVar2[2] = puVar2 + 0x74;
  *puVar2 = 0;
  puVar5 = &DAT_c06f3530;
  bVar1 = *(byte *)(param_1 + 2);
  puVar2[0xc] = *(undefined4 *)(iVar7 + 0x30);
  if ((bVar1 & 1) == 0) {
    puVar5 = &DAT_c06f353c;
  }
  puVar2[0xb] = *(undefined4 *)(iVar7 + 0x2c);
  uVar4 = *(undefined4 *)(iVar7 + 0x1c8);
  puVar2[4] = puVar5;
  puVar2[0x72] = uVar4;
  do {
    iVar6 = *(int *)(iVar7 + 0x38);
    uVar3 = uVar3 | *(uint *)(iVar7 + 4);
    if ((iVar6 == 0) || (*(undefined **)(iVar6 + 0x30) != &DAT_c082bd0c)) break;
    iVar7 = iVar6 + -0x38;
  } while (iVar7 != 0);
  if ((param_4 & uVar3) == 0) {
    puVar2[1] = param_4;
  }
  else {
    dev_err(iVar8,"Segment %d behind mux can\'t share classes with ancestors\n",param_3);
  }
  if (*(int *)(param_1[1] + 0xf8) != 0) {
    puVar2[0x4c] = 0;
  }
  if (param_2 == 0) {
    iVar7 = i2c_add_adapter(puVar2);
  }
  else {
    puVar2[0x5c] = param_2;
    iVar7 = i2c_add_numbered_adapter(puVar2);
  }
  if (iVar7 < 0) {
    dev_err(iVar8,"failed to add mux-adapter (error=%d)\n",iVar7);
    kfree(puVar2);
    return iVar7;
  }
  iVar7 = sysfs_create_link(puVar2 + 0x10,param_1[1] + 8,"mux_device");
  if (iVar7 != 0) {
    warn_slowpath_fmt("drivers/i2c/i2c-mux.c",0x199,"can\'t create symlink to mux device\n");
  }
  snprintf(acStack_34,0x14,"channel-%u",param_3);
  iVar7 = sysfs_create_link(param_1[1] + 8,puVar2 + 0x10,acStack_34);
  if (iVar7 != 0) {
    warn_slowpath_fmt("drivers/i2c/i2c-mux.c",0x19e,"can\'t create symlink for channel %u\n",param_3
                     );
  }
  _dev_info(iVar8,"Added multiplexed i2c bus %d\n",puVar2[0x5c]);
  iVar7 = param_1[6];
  param_1[6] = iVar7 + 1;
  param_1[iVar7 + 8] = (int)puVar2;
  return 0;
}
