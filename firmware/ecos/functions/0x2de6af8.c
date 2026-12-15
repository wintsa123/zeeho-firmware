// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de6a2e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de6af8
// 地址：0x2de6af8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de6af8(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                int param_9)

{
  code *pcVar1;
  undefined8 uVar2;
  char local_31;

  if (*(char *)(param_1 + 0xc9) != '\0') {
    local_31 = '\x01';
    FUN_ram_02de6a2e(param_1,&local_31);
    if ((local_31 != '\0') || (*param_2 == 0)) {
      if (param_9 == 1) {
        *param_3 = 0;
        *param_4 = 1;
        *param_5 = 0x6000000;
        *param_6 = 2;
        pcVar1 = *(code **)(param_1 + 0x30);
        *param_7 = 0;
        *param_8 = 0;
        uVar2 = (*pcVar1)(*(undefined4 *)(param_1 + 0x44),pcVar1);
        *(undefined8 *)(param_1 + 0x2b0) = uVar2;
        return 0;
      }
      return 0xfffffff7;
    }
  }
  return 8;
}
