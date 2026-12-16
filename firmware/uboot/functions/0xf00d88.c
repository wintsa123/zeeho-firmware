// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f19ce4、s、FUN_00f58db0、FUN_00f0572c，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 DAT_00f5e6c7，根据条件分支处理。
// 名称：FUN_00f00d88
// 地址：0xf00d88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f00dc0) */

int FUN_00f00d88(int param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_r4;

  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n",&DAT_00f5e6c7,0x19c,"sp_bch_decode_1024x60");
    iVar1 = FUN_00f58db0(&LAB_00f5e6e8_1);
  }
  else {
    unaff_r4 = (undefined4 *)&DAT_9c101000;
    iVar1 = param_1;
  }
  FUN_00f0572c(iVar1,iVar1 + 0x400);
  FUN_00f0572c(param_2,param_2 + 0x80);
  unaff_r4[4] = 1;
  unaff_r4[1] = param_1;
  unaff_r4[2] = param_2;
  *unaff_r4 = 0x50000011;
  iVar1 = FUN_00f00850();
  if (iVar1 == 0) {
    if (unaff_r4[8] != 0) {
      iVar1 = -1;
      FUN_00f19ce4("sp_bch: decode failed, status:0x%x\n",unaff_r4[6]);
      FUN_00f007a8();
    }
  }
  else {
    FUN_00f19ce4("sp_bch: decode timeout\n",unaff_r4[6]);
  }
  return iVar1;
}
