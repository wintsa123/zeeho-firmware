// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4b240、FUN_ram_02d123a0、FUN_ram_02d12308、FUN_ram_02d1adfc、FUN_ram_02d12b30，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e4c4c2
// 地址：0x2e4c4c2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c4c2(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  uVar2 = FUN_ram_02e4b240(*(undefined2 *)(unaff_gp + 0x20868));
  iVar3 = FUN_ram_02d123a0(param_2,0);
  if ((iVar3 < 0) || (iVar3 = FUN_ram_02d12308(param_2,0x41a00000), 0 < iVar3)) {
    return 0xfffffff8;
  }
  if (param_1 == 4) {
    uVar4 = 0x59;
  }
  else if (param_1 < 5) {
    if (param_1 == 1) {
      uVar4 = 0x57;
    }
    else {
      if (param_1 != 2) {
        return 0xfffffff8;
      }
      uVar4 = 0x58;
    }
  }
  else if (param_1 == 0x10) {
    uVar4 = 0x5b;
  }
  else if (param_1 == 0x20) {
    uVar4 = 0x5c;
  }
  else {
    if (param_1 != 8) {
      return 0xfffffff8;
    }
    uVar4 = 0x5a;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar2 = FUN_ram_02d12b30(uVar2);
  uVar2 = FUN_ram_02d12428(uVar2,param_2);
  FUN_ram_02d11f94(uVar2,0x447a0000);
  uVar1 = FUN_ram_02d12ae0();
  FUN_ram_02e5e2f4(uVar4,uVar1);
  FUN_ram_02e5cf44(5,4,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
