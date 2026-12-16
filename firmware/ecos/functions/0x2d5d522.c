// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d5b800、FUN_ram_02d5b680，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5d57a，根据条件分支处理。
// 名称：FUN_ram_02d5d522
// 地址：0x2d5d522
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5d522(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;
  byte local_35;
  uint local_34;
  uint local_30;
  uint local_2c [3];

  local_34 = 0;
  local_30 = 0;
  local_2c[0] = 0;
  local_35 = 5;
  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if (iVar1 == 0) {
    uVar4 = 0x5c5;
LAB_ram_02d5d57a:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"DVD_GCU_TimeSearch");
    return 0xfffffffd;
  }
  if ((*(int *)(iVar1 + 0x38) == 0) || (*(int *)(*(int *)(iVar1 + 0x38) + 0x20) == 0)) {
    uVar4 = 0x5cb;
    goto LAB_ram_02d5d57a;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x10),0xffffffff);
  iVar1 = FUN_ram_02d5b800(local_2c);
  if (iVar1 != 0) {
    uVar4 = 0x5d4;
    goto LAB_ram_02d5d6f0;
  }
  if (param_1 == 0) {
    param_1 = local_2c[0];
  }
  FUN_ram_02d5b680(&local_34);
  if (local_34 < param_1) {
LAB_ram_02d5d5ca:
    uVar4 = 3;
    goto LAB_ram_02d5d706;
  }
  if ((param_1 == 0) ||
     ((*(byte *)(*(int *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x20) +
                (param_1 + 0x1fffffff) * 8) >> 6 & 1) != 0)) {
    uVar4 = 2;
    goto LAB_ram_02d5d706;
  }
  FUN_ram_02d57722(&local_35);
  iVar1 = FUN_ram_02d574ae();
  if (local_2c[0] == param_1) {
    if (local_35 != 4) {
LAB_ram_02d5d704:
      uVar4 = 1;
      goto LAB_ram_02d5d706;
    }
    FUN_ram_02d5d42c(&local_30);
    if (local_30 <= param_2) goto LAB_ram_02d5d5ca;
    uVar2 = FUN_ram_02d57472();
    if (uVar2 != 0) goto LAB_ram_02d5d62a;
    local_2c[1] = 0x8000000d;
    local_2c[2] = uVar2;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),local_2c + 1,8);
    if (iVar1 == 0) {
      FUN_ram_02d574e8();
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
      FUN_ram_02d5765c(8,param_2);
      uVar4 = 0;
      goto LAB_ram_02d5d706;
    }
    uVar4 = 0x616;
  }
  else {
    if ((2 < local_35 - 2) && (iVar1 == 0)) goto LAB_ram_02d5d704;
    iVar3 = FUN_ram_02d57472();
    if (iVar3 != 0) {
LAB_ram_02d5d62a:
      uVar4 = 4;
      goto LAB_ram_02d5d706;
    }
    local_2c[1] = 0x8000000c;
    uVar2 = param_2 & 0xffffff | param_1 << 0x18;
    local_2c[2] = uVar2;
    iVar3 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),local_2c + 1,8);
    if (iVar3 == 0) {
      FUN_ram_02d574e8();
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
      uVar4 = 0;
      if (iVar1 == 0) {
        FUN_ram_02d5765c(7,uVar2);
        uVar4 = 0;
      }
      goto LAB_ram_02d5d706;
    }
    uVar4 = 0x638;
  }
LAB_ram_02d5d6f0:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"DVD_GCU_TimeSearch");
  uVar4 = 0xfffffffc;
LAB_ram_02d5d706:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  return uVar4;
}
