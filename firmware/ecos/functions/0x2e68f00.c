// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e68ec4、FUN_ram_02e687c4，操作全局量 LAB_ram_02e68f44、LAB_ram_02e68f3e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e68f00
// 地址：0x2e68f00
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68f00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x2c);
  FUN_ram_02e687b2();
  if (*(uint *)(iVar3 + 0x90) < 8) {
    uVar2 = 1 << (*(uint *)(iVar3 + 0x90) & 0x1f);
    if ((uVar2 & 0xf3) != 0) goto LAB_ram_02e68f44;
    if ((uVar2 & 8) == 0) {
      if ((uVar2 >> 2 & 1) == 0) goto LAB_ram_02e68f3e;
      *(undefined4 *)(iVar3 + 0x90) = 0;
      uVar1 = 7;
    }
    else {
      *(undefined4 *)(iVar3 + 0x90) = 0;
      uVar1 = 3;
    }
    *(undefined4 *)(iVar3 + 0x94) = uVar1;
  }
LAB_ram_02e68f3e:
  FUN_ram_02e68ec4(iVar3);
LAB_ram_02e68f44:
  FUN_ram_02e687c4();
  return;
}
