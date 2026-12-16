// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 PTR_DAT_ram_02fb922c_ram_02fb8c2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e642ea
// 地址：0x2e642ea
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e642ea(byte *param_1,int param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;

  FUN_ram_02d10b6c(param_3,0,param_4);
  if (param_2 == 2) {
    if ((*param_1 == 0x2e) && (param_1[1] == 0)) {
      *param_3 = 0x2e;
      return 1;
    }
  }
  else if ((((param_2 == 4) && (*param_1 == 0x2e)) && (param_1[1] == 0)) &&
          ((param_1[2] == 0x2e && (param_1[3] == 0)))) {
    *param_3 = 0x2e;
    param_3[1] = 0x2e;
    return 2;
  }
  cVar4 = '\0';
  iVar2 = 0;
  for (pbVar3 = param_1;
      (int)pbVar3 - (int)param_1 <
      (int)(param_4 * (uint)(param_4 < param_2) | param_2 * (uint)(param_2 <= param_4));
      pbVar3 = pbVar3 + 2) {
    if (*pbVar3 == 0) {
      param_3[iVar2] = pbVar3[1];
      iVar2 = iVar2 + 1;
    }
    else {
      if (((&PTR_DAT_ram_02fb922c_ram_02fb8c2c)[*pbVar3] != (undefined *)0x0) &&
         (cVar1 = (&PTR_DAT_ram_02fb922c_ram_02fb8c2c)[*pbVar3][pbVar3[1]], cVar1 != '\0')) {
        cVar4 = cVar1;
      }
      param_3[iVar2] = cVar4;
      param_3[iVar2 + 1] = 0;
      iVar2 = iVar2 + 2;
    }
  }
  return iVar2;
}
