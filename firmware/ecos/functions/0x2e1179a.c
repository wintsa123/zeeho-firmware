// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e11758，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1179a
// 地址：0x2e1179a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e1179a(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
                undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char local_31;

  uVar2 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar2 = 2;
  }
  local_31 = '\x01';
  FUN_ram_02e11758(param_1,&local_31);
  uVar3 = 0;
  if (local_31 == '\0') {
    if (*param_2 < 3) {
      uVar3 = 0;
    }
    else {
      *param_2 = 2;
      uVar3 = 8;
    }
  }
  if (param_9 != 1) {
    if (param_9 != 2) {
      return 0xfffffff7;
    }
    *param_7 = 7;
    uVar1 = *param_2;
    if (uVar1 != 4) {
      if (uVar1 < 5) {
        if (uVar1 == 2) {
          *param_7 = 0;
          *param_8 = 0x10000001;
          *param_6 = uVar2;
          return uVar3;
        }
        return uVar3;
      }
      if ((uVar1 != 8) && (uVar1 != 0x10)) {
        return uVar3;
      }
    }
    *param_8 = 0;
    *param_6 = 2;
    return uVar3;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  uVar1 = *param_2;
  if (uVar1 == 2) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0x6000000;
    *param_6 = 2;
  }
  else {
    if (uVar1 == 4) {
      *param_3 = 0x20;
      *param_4 = *param_2 >> 1;
      *param_5 = 0x6000000;
    }
    else {
      if (uVar1 == 0) {
        *param_3 = 0;
        *param_4 = 0;
        *param_5 = 0;
        *param_6 = 0;
        *param_7 = 0;
        *param_8 = 0;
        return uVar3;
      }
      if (*(int *)(param_1 + 0x29e8) == 0) {
        *param_3 = 0x20;
        *param_4 = *param_2 >> 1;
        *param_5 = 0x6000000;
        *param_6 = 2;
        *param_7 = 0;
        *param_8 = 0;
        return uVar3;
      }
      *(undefined1 *)(param_1 + 0x3855) = 1;
      *(undefined1 *)(param_1 + 0x3857) = 1;
      *(undefined1 *)(param_1 + 0x3856) = 1;
      *param_3 = 0;
      *param_4 = 7;
      *param_5 = 0x6000000;
    }
    *param_6 = 2;
  }
  *param_7 = 0;
  *param_8 = 0;
  return uVar3;
}
