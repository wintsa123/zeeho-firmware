// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d11884、FUN_ram_02d114ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6805e
// 地址：0x2e6805e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6805e(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 local_80 [80];

  lVar5 = CONCAT44(param_2,param_1);
  if (param_1 == 0 && param_2 == 0) {
    local_80[0] = 0x30;
    puVar4 = local_80 + 1;
  }
  else {
    puVar4 = local_80;
    do {
      iVar1 = FUN_ram_02d11884(lVar5,param_4,param_4 >> 0x1f);
      *puVar4 = *(undefined1 *)(param_5 + iVar1);
      puVar4 = puVar4 + 1;
      lVar5 = FUN_ram_02d114ec(lVar5,param_4,param_4 >> 0x1f);
    } while (lVar5 != 0);
  }
  puVar2 = param_3;
  puVar3 = puVar4;
  while (puVar3 != local_80) {
    puVar3 = puVar3 + -1;
    *puVar2 = *puVar3;
    puVar2 = puVar2 + 1;
  }
  param_3[(int)puVar4 - (int)puVar3] = 0;
  return;
}
