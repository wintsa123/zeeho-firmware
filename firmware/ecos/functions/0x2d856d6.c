// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e260fa、FUN_ram_02da36c2、FUN_ram_02da3568、FUN_ram_02e6869e，使用字符串 "Try release CMD Error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d856d6
// 地址：0x2d856d6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d85720) */

void FUN_ram_02d856d6(int param_1,int param_2)

{
  int iVar1;
  int unaff_gp;
  undefined8 uVar2;
  longlong lVar3;

  if ((*(int *)(param_1 + 0x184) == 0) ||
     (((iVar1 = *(int *)(param_1 + 0x118) + *(int *)(param_1 + 0x124) * 0x18,
       *(int *)(iVar1 + 8) == -1 && (*(int *)(iVar1 + 0xc) == -1)) ||
      (*(char *)(unaff_gp + -0x1e321) != '\x03')))) {
    return;
  }
  uVar2 = FUN_ram_02e260fa();
  lVar3 = FUN_ram_02da36c2(*(undefined4 *)(param_2 + 0x348),*(undefined4 *)(param_2 + 0x34c),uVar2);
  if ((0 < lVar3) || (*(int *)(param_1 + 0x184) - 3U < 2)) {
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x184) = 3;
    iVar1 = FUN_ram_02da3568();
    if (iVar1 == 0) {
      FUN_ram_02e6869e("Try release CMD Error!\n");
    }
  }
  return;
}
