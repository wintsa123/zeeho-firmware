// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d739fa、FUN_ram_02d1b5be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d73a5c
// 地址：0x2d73a5c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d73a5c(int param_1,uint param_2,undefined1 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;

  iVar2 = FUN_ram_02d739fa();
  if ((param_1 != 0) && (param_3 != (undefined1 *)0x0)) {
    iVar2 = iVar2 + ((param_2 & 0x3f) + param_2 * 0x20 & 0x3f) * 4;
    puVar1 = *(uint **)(iVar2 + 8);
    puVar4 = (uint *)0x0;
    while (puVar3 = puVar1, puVar3 != (uint *)0x0) {
      if (*puVar3 == param_2) {
        *param_3 = (char)puVar3[2];
        if (puVar4 == (uint *)0x0) {
          *(uint *)(iVar2 + 8) = puVar3[3];
        }
        else {
          puVar4[3] = puVar3[3];
        }
        FUN_ram_02d1b5be();
        return 0;
      }
      puVar4 = puVar3;
      puVar1 = (uint *)puVar3[3];
    }
  }
  return 0xffffffff;
}
