// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e68cb2、FUN_ram_02e69600，使用字符串 "Idle Thread"。
// 名称：FUN_ram_02e69200
// 地址：0x2e69200
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69200(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = param_1 - (unaff_gp + 0x2ec8) >> 3;
  FUN_ram_02e68cb2(param_1,0x1f,FUN_ram_02e68c3c,0,"Idle Thread",
                   unaff_gp + 0x2fc0 + iVar1 * 0x7bdef800,0x800);
  FUN_ram_02e69600(unaff_gp + 0x37f8,param_1,iVar1 * -0x42108421);
  return;
}
