// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d11c2c、FUN_ram_02d12428，操作全局量 LAB_ram_02e6cdda、LAB_ram_02e6ce42，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6cd8c
// 地址：0x2e6cd8c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6cd8c(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_1 & 0x7fffffff;
  if (uVar3 == 0) {
    return param_1;
  }
  if (0x7f7fffff < uVar3) {
    uVar3 = FUN_ram_02d11c2c(param_1,param_1);
    return uVar3;
  }
  if (uVar3 < 0x800000) {
    uVar1 = FUN_ram_02d12428(param_1,0x4c000000);
    if (-0xc351 < param_2) {
      uVar3 = (uVar1 >> 0x17 & 0xff) - 0x19;
      param_1 = uVar1;
      goto LAB_ram_02e6cdda;
    }
LAB_ram_02e6ce42:
    uVar2 = 0xda24260;
  }
  else {
    uVar3 = uVar3 >> 0x17;
LAB_ram_02e6cdda:
    iVar4 = uVar3 + param_2;
    if (iVar4 < 0xff) {
      if (0 < iVar4) {
        return param_1 & 0x807fffff | iVar4 * 0x800000;
      }
      if (-0x17 < iVar4) {
        uVar1 = param_1 & 0x807fffff | (iVar4 + 0x19) * 0x800000;
        uVar2 = 0x33000000;
        goto LAB_ram_02e6ce60;
      }
      if (param_2 < 0xc351) {
        uVar1 = 0xda24260;
        if ((int)param_1 < 0) {
          uVar1 = 0x8da24260;
        }
        goto LAB_ram_02e6ce42;
      }
    }
    uVar1 = 0x7149f2ca;
    if ((int)param_1 < 0) {
      uVar1 = 0xf149f2ca;
    }
    uVar2 = 0x7149f2ca;
  }
LAB_ram_02e6ce60:
  uVar3 = FUN_ram_02d12428(uVar1,uVar2);
  return uVar3;
}
