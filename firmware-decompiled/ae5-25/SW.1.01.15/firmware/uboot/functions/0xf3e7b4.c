// 功能：检查串口编号，根据时钟和波特率计算分频值并配置串口寄存器。
// 名称：FUN_00f3e7b4
// 地址：0xf3e7b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3e7b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r9;

  if (4 < param_1 - 1U) {
    return 0xffffffff;
  }
  FUN_00f3504c(0,&DAT_00f606c6,param_3,param_1 - 1U,param_4);
  iVar1 = FUN_00f003c0();
  uVar2 = FUN_00f58e68(iVar1 + param_2 / 2,param_2);
  uVar3 = (uVar2 >> 4) - 1;
  *(uint *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 0x14) = uVar3 & 0xff | (uVar2 & 0xf) << 0xc;
  *(uint *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 0x18) = (uVar3 & 0xffff) >> 8;
  *(undefined4 *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 0xc) = 3;
  if ((*(uint *)(unaff_r9 + 4) & 1) != 0) {
    *(undefined4 *)(&DAT_00f98054 + param_1 * 4) = 1;
  }
  return 0;
}
