// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6339a、FUN_ram_02e632ca、FUN_ram_02d10ba6、FUN_ram_02e6869e，操作全局量 LAB_ram_02e642b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6419e
// 地址：0x2e6419e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6419e(undefined4 param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;

  uVar4 = param_3 & 0x7ff;
  param_2 = param_2 + param_3 * 0x800;
  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de6c));
  if (uVar4 != 0) {
    if (*(int *)(unaff_gp + -0x1de68) == param_2) {
      FUN_ram_02e6339a(unaff_gp + -0x25610);
    }
    else {
      iVar1 = FUN_ram_02e632ca(param_1,param_2,1,unaff_gp + 0x208f0);
      if (iVar1 != 0) {
        uVar2 = 0x22;
        goto LAB_ram_02e642b4;
      }
      *(int *)(unaff_gp + -0x1de68) = param_2;
    }
    uVar3 = 0x800 - uVar4;
    if (param_4 < 0x800 - uVar4) {
      uVar3 = param_4;
    }
    FUN_ram_02d10ba6(param_5,unaff_gp + 0x208f0 + uVar4,uVar3);
    param_2 = param_2 + 1;
    param_4 = param_4 - uVar3;
    param_5 = param_5 + uVar3;
  }
  uVar4 = param_4 >> 0xb;
  if (uVar4 != 0) {
    if ((param_4 == 0x800) && (*(int *)(unaff_gp + -0x1de68) == param_2)) {
      FUN_ram_02d10ba6(param_5,unaff_gp + 0x208f0,0x800);
      FUN_ram_02e6339a(unaff_gp + -0x25610);
    }
    else {
      iVar1 = FUN_ram_02e632ca(param_1,param_2,uVar4,param_5);
      if (iVar1 != 0) {
        uVar2 = 0x47;
        goto LAB_ram_02e642b4;
      }
      if ((param_4 == 0x800) && (*(int *)(unaff_gp + -0x1de68) != param_2)) {
        FUN_ram_02d10ba6(unaff_gp + 0x208f0,param_5,0x800);
        *(int *)(unaff_gp + -0x1de68) = param_2;
      }
    }
    param_2 = param_2 + uVar4;
    param_4 = param_4 + uVar4 * -0x800;
    param_5 = param_5 + uVar4 * 0x800;
  }
  if (param_4 != 0) {
    if (*(int *)(unaff_gp + -0x1de68) == param_2) {
      FUN_ram_02e6339a(unaff_gp + -0x25610);
    }
    else {
      iVar1 = FUN_ram_02e632ca(param_1,param_2,1,unaff_gp + 0x208f0);
      if (iVar1 != 0) {
        uVar2 = 0x60;
LAB_ram_02e642b4:
        FUN_ram_02e6869e(unaff_gp + -0x25b20,unaff_gp + -0x25624,uVar2);
        FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de6c));
        return iVar1;
      }
      *(int *)(unaff_gp + -0x1de68) = param_2;
    }
    FUN_ram_02d10ba6(param_5,unaff_gp + 0x208f0,param_4);
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de6c));
  return 0;
}
