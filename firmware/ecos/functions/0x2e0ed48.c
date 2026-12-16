// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7f4a4、FUN_ram_02d7f46e、FUN_ram_02d7f4dc、FUN_ram_02d10d20，操作全局量 LAB_ram_02e0edda、LAB_ram_02e0edc2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0ed48
// 地址：0x2e0ed48
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e0ed74) */

undefined4 FUN_ram_02e0ed48(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;

  lVar3 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  lVar4 = FUN_ram_02d7f46e(*(undefined4 *)(param_1 + 0xe8));
  if (lVar4 <= lVar3) {
    lVar3 = lVar4;
  }
  if ((lVar3 == -1) || ((*(uint *)(param_1 + 0x4c) & 0x8000) != 0)) {
    return 0x12;
  }
  FUN_ram_02d7f4dc(*(undefined4 *)(param_1 + 0xe8),(int)((ulonglong)lVar4 >> 0x20),lVar3);
  uVar2 = FUN_ram_02d10d20(lVar3,90000,0);
  if (param_3 < 0) {
    if (*(char *)(param_1 + 0x180) != '\0') {
      bVar1 = (uint)(param_3 + *(int *)(param_1 + 0x184)) < uVar2;
LAB_ram_02e0edda:
      if (!bVar1) {
        *(undefined1 *)(param_1 + 0x180) = 0;
        *(uint *)(param_1 + 0x184) = uVar2;
        goto LAB_ram_02e0edc2;
      }
    }
  }
  else {
    if (param_3 < 3) {
      *param_2 = uVar2;
      *(uint *)(param_1 + 0x184) = uVar2;
      return 0;
    }
    if (*(char *)(param_1 + 0x180) != '\0') {
      bVar1 = uVar2 < (uint)(param_3 + *(int *)(param_1 + 0x184));
      goto LAB_ram_02e0edda;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x184);
LAB_ram_02e0edc2:
  *param_2 = uVar2;
  return 0;
}
