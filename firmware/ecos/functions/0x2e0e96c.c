// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02e0e934、FUN_ram_02d87934、FUN_ram_02e6869e，使用字符串 "Invalid PTS!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0e96c
// 地址：0x2e0e96c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0e96c(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;

  if ((param_3 == 0xffffffff) && (param_4 == -1)) {
    pcVar1 = "Invalid PTS!!\n";
  }
  else {
    lVar6 = FUN_ram_02d10d20(param_3 + 45000,(uint)(param_3 + 45000 < param_3) + param_4,90000,0);
    if ((lVar6 < 0x100000000) &&
       (((int)((ulonglong)lVar6 >> 0x20) != 0 || ((uint)lVar6 <= *(uint *)(param_1 + 0x1c8))))) {
      *(uint *)(param_1 + 0x1d0) = (uint)lVar6;
      *(undefined1 *)(param_1 + 0x158) = 0;
      iVar2 = FUN_ram_02e0e934(param_1);
      *(int *)(param_1 + 0x1b0) = iVar2;
      *(int *)(param_1 + 0x1b4) = iVar2;
      piVar3 = *(int **)(param_1 + 0xfc) + iVar2;
      iVar4 = **(int **)(param_1 + 0xfc);
      *(code **)(param_1 + 0xe0) = FUN_ram_02e0e012;
      iVar2 = *piVar3;
      uVar5 = iVar2 - iVar4 & 3;
      iVar2 = iVar2 - uVar5;
      *param_5 = iVar2;
      param_5[1] = iVar2 >> 0x1f;
      *(uint *)(param_1 + 0x1ac) = uVar5;
      iVar2 = *piVar3;
      *(int *)(param_1 + 0x1a0) = iVar2;
      *(int *)(param_1 + 0x1a4) = iVar2 >> 0x1f;
      FUN_ram_02d87934();
      return 0;
    }
    pcVar1 = "<Error-Goto>Time over range.\n";
  }
  FUN_ram_02e6869e(pcVar1);
  return 0xffffffee;
}
