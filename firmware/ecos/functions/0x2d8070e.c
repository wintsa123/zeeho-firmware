// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d80692，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8070e
// 地址：0x2d8070e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8070e(undefined4 param_1,int param_2,uint param_3)

{
  ushort uVar1;

  if (param_2 != -0xc) {
    if (*(char *)(param_2 + 1) == '\x01') {
      *(undefined1 *)(param_2 + 0x414) = 0;
    }
    uVar1 = *(ushort *)(param_2 + 0x16);
    if (uVar1 == 0) {
      FUN_ram_02d80692();
    }
    else {
      if (param_3 < uVar1) {
        *(ushort *)(param_2 + 0x16) = uVar1 - (short)param_3;
        return;
      }
      *(undefined2 *)(param_2 + 0x16) = *(undefined2 *)(param_2 + 0x14);
      if (*(code **)(param_2 + 0x10) != (code *)0x0) {
        if (*(char *)(param_2 + 1) == '\x01') {
          *(undefined1 *)(param_2 + 0x414) = 1;
        }
        (**(code **)(param_2 + 0x10))
                  (*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x18),0,0);
        return;
      }
    }
  }
  return;
}
