// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d63586、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02e6ecc0、FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d639d4
// 地址：0x2d639d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d639d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 *local_1c;

  local_1c = (undefined4 *)0x0;
  iVar1 = FUN_ram_02d63586(param_1,&local_1c);
  if (iVar1 < 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(local_1c[6],0xffffffff);
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x256c),0xffffffff);
  uVar2 = *(undefined4 *)(unaff_gp + -0x256c);
  *(undefined4 *)(unaff_gp + -0x2568 + param_1 * 4) = 0;
  FUN_ram_02d1adb8(uVar2);
  FUN_ram_02e6ecc0(local_1c[1]);
  FUN_ram_02d1b5be(*local_1c);
  FUN_ram_02d1adb8(local_1c[6]);
  FUN_ram_02d1ad52(local_1c[6]);
  FUN_ram_02d1b5be(local_1c);
  return 0;
}
