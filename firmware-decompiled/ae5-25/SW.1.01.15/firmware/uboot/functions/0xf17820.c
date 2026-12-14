// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1753c、FUN_00f1775c、FUN_00f57fa0、FUN_00f5825c、FUN_00f19ce4，使用字符串 "cmd 0x%02X returned 0x%02X 0x%02X 0x%02X 0x%0…"，并访问全局量 LAB_00f1784c，根据条件分支处理。
// 名称：FUN_00f17820
// 地址：0xf17820
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f17820(char *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined1 local_100;
  char local_ff;
  undefined1 local_fc;
  undefined1 local_7d;
  undefined4 local_7c;
  char *local_78;
  int local_24;

  iVar11 = 0;
  iVar10 = 0;
LAB_00f1784c:
  do {
    iVar7 = FUN_00f1753c(param_1,param_2);
    if (iVar7 == -0x13) {
      return 0xffffffed;
    }
    if (*(char *)((int)param_2 + 0xd) == '\0') {
      local_24 = iVar7;
      iVar8 = FUN_00f1775c(param_1,param_2);
      if (iVar8 == -2) {
        return 0xfffffffe;
      }
      param_1[0x4c] = (char)((uint)param_2[4] >> 8);
      param_1[0x4d] = (char)param_2[4];
      iVar7 = local_24;
      if (((short)param_2[4] == 0) && (iVar8 == 0)) {
        return 0;
      }
    }
    if ((iVar7 < 0) && ((*(uint *)(*param_2 + 0x954) & 2) == 0)) {
      (*(code *)param_2[0xb])(param_2);
      return 0xfffffffe;
    }
    if ((*(char *)((int)param_2 + 0xd) == '\0') && (*param_1 == '\x03' || *param_1 == '\x12')) {
      return 0;
    }
    FUN_00f57fa0(&local_100,0,0xc);
    local_fc = 0x12;
    local_100 = 3;
    local_7c = 0x12;
    local_ff = param_1[0x82] << 5;
    local_78 = param_1 + 0x40;
    local_7d = 0xc;
    iVar7 = FUN_00f1753c(&local_100,param_2);
    if (*(char *)((int)param_2 + 0xd) == '\0') {
      local_24 = iVar7;
      FUN_00f1775c(&local_100,param_2);
      iVar7 = local_24;
    }
    if ((iVar7 < 0) && ((*(uint *)(*param_2 + 0x954) & 2) == 0)) {
      return 0xfffffffe;
    }
    cVar2 = param_1[0x42];
    if (cVar2 == '\0') {
      if (*(short *)(param_1 + 0x4c) == 0) {
        return 0;
      }
    }
    else {
      if (cVar2 == '\x01') {
        return 0;
      }
      if (cVar2 == '\x02') {
        if (10 < iVar11) {
          cVar3 = param_1[0x4c];
          cVar4 = *param_1;
          cVar5 = param_1[0x4d];
          cVar6 = param_1[0x40];
          pcVar9 = "cmd 0x%02X returned 0x%02X 0x%02X 0x%02X 0x%02X (NOT READY)\n";
          goto LAB_00f17a28;
        }
        local_24 = iVar11 + 1;
        FUN_00f5825c(100);
        iVar11 = local_24;
        goto LAB_00f1784c;
      }
    }
    bVar1 = 5 < iVar10;
    iVar10 = iVar10 + 1;
    if (bVar1) {
      cVar3 = param_1[0x4c];
      cVar4 = *param_1;
      cVar5 = param_1[0x4d];
      cVar6 = param_1[0x40];
      pcVar9 = "cmd 0x%02X returned 0x%02X 0x%02X 0x%02X 0x%02X\n";
LAB_00f17a28:
      FUN_00f19ce4(pcVar9,cVar4,cVar6,cVar2,cVar3,cVar5);
      return 0xffffffff;
    }
  } while( true );
}
