// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x0009c008、func_0x00081fe8、func_0x000d3ca8、func_0x0009c57c、FUN_00108cbc，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00108d74
// 地址：0x108d74
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00108d74(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a264 + (param_1 >> 8) * 4);
  if (*(char *)(iVar3 + 0x2b9) != '\0') {
    iVar1 = func_0x0009c008();
    if ((iVar1 != 0) && (*(char *)(iVar3 + 0x2c5) == '\0')) {
      puVar2 = (undefined1 *)func_0x00081fe8(0x1103,0,6,4);
      *puVar2 = (char)param_2;
      *(short *)(puVar2 + 2) = (short)(param_1 >> 8) + 0x80;
      func_0x000d3ca8();
      *(undefined1 *)(iVar3 + 0x43) = 0;
    }
    if ((*(char *)(iVar3 + 0x2b9) != '\0') && (*(char *)(iVar3 + 0x187) != '\0')) {
      *(undefined1 *)(iVar3 + 0x43) = 1;
    }
  }
  *(undefined1 *)(iVar3 + 0x2b9) = 0;
  if (*(char *)(iVar3 + 0x2b0) == '\0') {
    func_0x0009c57c(param_1,param_2,0,0,param_4);
  }
  else {
    FUN_00108cbc(param_1);
  }
  return;
}
