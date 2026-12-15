// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00f48188，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f481b4
// 地址：0xf481b4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f481b4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;

  pcVar4 = (char *)(param_1 + -1);
  iVar3 = 0;
  do {
    iVar2 = 0;
    while( true ) {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\0') {
        return 0;
      }
      bVar6 = SBORROW4(iVar3,99);
      iVar1 = iVar3 + -99;
      bVar5 = iVar3 == 99;
      if (iVar3 < 100) {
        bVar6 = SBORROW4(iVar2,0xfe);
        iVar1 = iVar2 + -0xfe;
        bVar5 = iVar2 == 0xfe;
      }
      if (!bVar5 && iVar1 < 0 == bVar6) {
        return 0xffffffff;
      }
      uVar7 = FUN_00f48188();
      if ((int)uVar7 != 0) break;
      iVar2 = (int)((ulonglong)uVar7 >> 0x20) + 1;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
