// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f19ce4、s、FUN_00f58db0、FUN_00f008e4，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 DAT_00f5e6c7，根据条件分支处理。
// 名称：FUN_00f00e6c
// 地址：0xf00e6c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f00e9c) */

int FUN_00f00e6c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *unaff_r4;
  uint uVar2;
  int *unaff_r8;

  if (param_1 == 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n",&DAT_00f5e6c7,0x1c4,"sp_bch_decode");
    iVar1 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  else {
    unaff_r8 = &DAT_00f70b38;
    unaff_r4 = (uint *)&DAT_9c101000;
    iVar1 = param_1;
  }
  if (*unaff_r8 != param_1) {
    FUN_00f008e4(iVar1,0);
  }
  FUN_00f0572c(param_2,param_2 + *(int *)(param_1 + 0x14));
  FUN_00f0572c(param_3,param_3 + *(int *)(param_1 + 0x18));
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  *unaff_r4 = unaff_r8[2] | 0x11;
  iVar1 = FUN_00f00850();
  uVar2 = unaff_r4[6];
  if (iVar1 == 0) {
    if ((unaff_r4[8] == 0) && ((uVar2 & 0x10000000) == 0)) {
      *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + ((uVar2 & 0x7ffff) >> 8);
      DAT_00f76864 = unaff_r4[7];
      if (DAT_00f7686c < DAT_00f76864) {
        DAT_00f7686c = DAT_00f76864;
      }
    }
    else {
      if ((uVar2 & 0x1000000) == 0) {
        FUN_00f19ce4("sp_bch: decode failed, status:0x%x\n",uVar2);
        iVar1 = -1;
        *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + ((uVar2 & 0x7ffff) >> 8);
      }
      FUN_00f007a8();
    }
  }
  else {
    FUN_00f19ce4("sp_bch: decode timeout\n");
  }
  return iVar1;
}
