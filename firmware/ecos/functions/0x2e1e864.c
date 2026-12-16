// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 DAT_ram_02eab2ac、DAT_ram_02eab2b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1e864
// 地址：0x2e1e864
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1e864(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[3] |
          (uint)param_1[2] << 8;
  if (uVar3 == 0x54535246) {
    param_2 = param_2 + -0x2000;
    if (param_2 < 1) {
      return 0;
    }
    bVar2 = false;
    bVar1 = param_1[0x2000] == 0x47;
    param_1 = param_1 + 0x2000;
  }
  else if ((uVar3 == 0x471fff1f) &&
          (iVar4 = FUN_ram_02e6c046(param_1 + 4,&DAT_ram_02eab2ac,4), iVar4 == 0)) {
    iVar4 = FUN_ram_02e6c046(param_1 + 8,&DAT_ram_02eab2b4,4);
    bVar2 = iVar4 == 0;
    bVar1 = false;
  }
  else {
    bVar2 = false;
    bVar1 = false;
  }
  do {
    if (param_2 < 0x7f8) {
      return 0;
    }
    if (*param_1 == 0x47) {
      iVar4 = 0;
      while (param_1[iVar4] == 0x47) {
        iVar4 = iVar4 + 0xbc;
        if (iVar4 == 0x758) {
          if (bVar1) {
            return 1;
          }
          if (bVar2) {
            return 5;
          }
          return 2;
        }
      }
      if (param_2 < 0x10bc) {
        uVar3 = param_2 / 0xcc;
      }
      else {
        uVar3 = 0x14;
      }
      for (uVar5 = 0; (uVar5 != uVar3 && (param_1[uVar5 * 0xcc] == 0x47)); uVar5 = uVar5 + 1) {
      }
      if ((uVar3 * 0x5a) / 100 <= uVar5) {
        return 3;
      }
      iVar4 = 0;
      while (param_1[iVar4] == 0x47) {
        iVar4 = iVar4 + 0xc0;
        if (iVar4 == 0x780) {
          return 4;
        }
      }
    }
    param_2 = param_2 + -1;
    param_1 = param_1 + 1;
  } while( true );
}
