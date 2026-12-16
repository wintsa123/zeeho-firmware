// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d10d20、FUN_ram_02d7f4dc，操作全局量 LAB_ram_02de0144、LAB_ram_02de014c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de00c0
// 地址：0x2de00c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de00c0(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;

  lVar4 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if ((lVar4 == -1) || ((*(uint *)(param_1 + 0x4c) & 0x8000) != 0)) {
    return 0x12;
  }
  uVar5 = FUN_ram_02d10d20(lVar4,90000,0);
  uVar2 = (uint)uVar5;
  if (*(int *)(param_1 + 0xa98) == 0) {
    *param_2 = uVar2;
    return 0;
  }
  FUN_ram_02d7f4dc(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)uVar5 >> 0x20),lVar4);
  if (param_3 < 0) {
    uVar3 = *(uint *)(param_1 + 0xac4);
    if (*(char *)(param_1 + 0xac0) == '\0') goto LAB_ram_02de0144;
    bVar1 = param_3 + uVar3 + 1 < uVar2;
  }
  else {
    if (param_3 < 3) goto LAB_ram_02de014c;
    uVar3 = *(uint *)(param_1 + 0xac4);
    if (*(char *)(param_1 + 0xac0) == '\0') goto LAB_ram_02de0144;
    bVar1 = uVar2 < param_3 + (uVar3 - 1);
  }
  if (!bVar1) {
    *(undefined1 *)(param_1 + 0xac0) = 0;
LAB_ram_02de014c:
    *param_2 = uVar2;
    *(uint *)(param_1 + 0xac4) = uVar2;
    return 0;
  }
LAB_ram_02de0144:
  if (uVar3 != 0) {
    *param_2 = uVar3;
  }
  return 0;
}
