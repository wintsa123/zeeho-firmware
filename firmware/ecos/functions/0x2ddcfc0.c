// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02ddcfc0
// 地址：0x2ddcfc0
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02ddcfc0(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;

  uVar2 = 0;
  pcVar3 = param_1;
  while (((int)pcVar3 - (int)param_1 & 0xffU) < param_2) {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (9 < (byte)(cVar1 - 0x30)) break;
    uVar2 = (uVar2 + (byte)(cVar1 - 0x30)) * 10;
  }
  return uVar2 / 10;
}
