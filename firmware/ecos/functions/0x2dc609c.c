// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d80464，操作全局量 LAB_ram_02dc60ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc609c
// 地址：0x2dc609c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc609c(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02db2476(param_1,4);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  if (param_2 < 0x41) {
    if (param_2 < 8) {
      if (param_2 == 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
        if (param_2 != 4) {
          return 0xffffffe8;
        }
      }
      goto LAB_ram_02dc60ce;
    }
  }
  else if (param_2 != 100) {
    return 0xffffffe8;
  }
  uVar2 = 7;
LAB_ram_02dc60ce:
  iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,0,uVar2,0x6000000,2,0,0);
  if (iVar1 < 0) {
    return 0xfffffff7;
  }
  return 0;
}
