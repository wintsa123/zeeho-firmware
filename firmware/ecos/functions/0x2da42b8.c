// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02d10b6c、FUN_ram_02da3ce6、FUN_ram_02da4296，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da42b8
// 地址：0x2da42b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da42b8(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_60 [4];
  undefined4 local_50 [4];
  undefined1 auStack_40 [16];

  if (3 < param_2) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n");
    return 1;
  }
  FUN_ram_02d10b6c(local_60,0,0x10);
  FUN_ram_02d10b6c(local_50,0,0x10);
  FUN_ram_02d10b6c(auStack_40,0,0x10);
  iVar2 = unaff_gp + 0x1b0b8 + param_2 * 0x468;
  *(undefined4 *)(iVar2 + 0x45c) = 0;
  uVar1 = *(undefined4 *)(unaff_gp + 0x1c258 + param_2 * 4);
  *(undefined4 *)(iVar2 + 0x460) = 0;
  *(undefined4 *)(unaff_gp + 0x19120 + param_2 * 4) = uVar1;
  *(undefined4 *)(unaff_gp + 0x19160 + param_2 * 4) = 0;
  *(undefined4 *)(iVar2 + 0x104) = 0xff;
  *(undefined4 *)(unaff_gp + 0x1c460 + param_2 * 4) = 0xff;
  *(undefined4 *)(unaff_gp + 0x1c43c + param_2 * 4) = 0xff;
  *(undefined4 *)(unaff_gp + -0x1e024) = 1;
  if (param_1 == 4) {
    FUN_ram_02da3ce6(param_2);
    FUN_ram_02da4296(param_2,0xff,0xff);
    FUN_ram_02da536e(param_2);
  }
  else {
    if (param_2 == 0) {
      FUN_ram_02da4f6e(local_50,local_60,auStack_40,0);
      FUN_ram_02da4098(0);
      FUN_ram_02da3ce6(0);
      FUN_ram_02da4296(0,local_60[0],local_50[0]);
      FUN_ram_02da52cc(local_60[0],local_50[0],0);
      return 0;
    }
    FUN_ram_02da4f6e(local_50 + param_2,local_60 + param_2,auStack_40 + param_2 * 4,param_2);
    FUN_ram_02da4098(param_2);
    FUN_ram_02da3ce6(param_2);
    FUN_ram_02da4296(param_2,local_60[param_2],local_50[param_2]);
    FUN_ram_02da52cc(local_60[param_2],local_50[param_2],param_2);
  }
  return 0;
}
