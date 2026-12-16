// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f4a4、FUN_ram_02d7f4dc、FUN_ram_02d10d20，操作全局量 LAB_ram_02e0d86a、LAB_ram_02e0d872，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0d7e4
// 地址：0x2e0d7e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0d7e4(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;

  lVar3 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if ((lVar3 == -1) || ((*(uint *)(param_1 + 0x4c) >> 0xf & 1) != 0)) {
    return 0x12;
  }
  FUN_ram_02d7f4dc(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)lVar3 >> 0x20),lVar3);
  uVar2 = FUN_ram_02d10d20(lVar3,90000,0);
  if ((*(uint *)(param_1 + 0x140) < uVar2) && (*(char *)(param_1 + 0xc9) == '\x01')) {
    uVar2 = *(uint *)(param_1 + 0x140);
  }
  if (param_3 < 0) {
    if (*(char *)(param_1 + 0x14c) != '\0') {
      bVar1 = (uint)(param_3 + *(int *)(param_1 + 0x150)) < uVar2;
LAB_ram_02e0d86a:
      if (!bVar1) {
        *(undefined1 *)(param_1 + 0x14c) = 0;
        goto LAB_ram_02e0d872;
      }
    }
  }
  else {
    if (param_3 < 3) {
LAB_ram_02e0d872:
      *(uint *)(param_1 + 0x150) = uVar2;
      goto LAB_ram_02e0d876;
    }
    if (*(char *)(param_1 + 0x14c) != '\0') {
      bVar1 = uVar2 < (uint)(param_3 + *(int *)(param_1 + 0x150));
      goto LAB_ram_02e0d86a;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x150);
LAB_ram_02e0d876:
  *param_2 = uVar2;
  return 0;
}
