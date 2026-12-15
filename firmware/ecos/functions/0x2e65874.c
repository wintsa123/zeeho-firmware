// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a142、FUN_ram_02d7e1f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e65874
// 地址：0x2e65874
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e65874(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  *(undefined1 *)(param_1 + 0xc) = 0;
  if (*(char *)(param_2 + 0x88) == '\x01') {
    *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(param_3 + 0xfc);
    *(undefined1 *)(param_1 + 0xc) = 1;
    *(undefined1 *)(param_2 + 0x88) = 0;
  }
  uVar1 = *(uint *)(param_2 + 0x80);
  FUN_ram_02d1a142(uVar1 - (uVar1 & 0x1f),
                   ((uVar1 & 0x1f) - uVar1) + (*(int *)(param_2 + 0x84) + 0x1f + uVar1 & 0xffffffe0)
                  );
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)(param_2 + 0x84);
  *param_1 = *(undefined4 *)(param_2 + 0x80);
  do {
    iVar2 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar2 != 0) {
      *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(param_3 + 0xfc);
      iVar2 = 2;
      break;
    }
    iVar2 = (**(code **)(param_3 + 0xe0))(param_1,*(code **)(param_3 + 0xe0));
  } while (iVar2 == 1);
  *(undefined4 *)(param_2 + 0x84) = 0;
  return iVar2;
}
