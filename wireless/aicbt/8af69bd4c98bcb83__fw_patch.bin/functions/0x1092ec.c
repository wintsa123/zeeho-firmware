// 功能：实现 entry_001092ec：处理相关业务逻辑；调用 func_0x00082754、func_0x0009986c，操作全局量 DAT_0016a258，根据条件分支处理，读写参数对象字段。
// 名称：entry_001092ec
// 地址：0x1092ec
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

char entry_001092ec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a258 + (param_3 >> 8) * 4);
  uVar2 = func_0x00082754(param_3);
  if (uVar2 == 1) {
    cVar1 = '\0';
    if ((*(char *)(iVar3 + 0x36) == '\0') && (*(char *)(iVar3 + 0x244) != '\0')) {
      func_0x0009986c(param_3,0);
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar2) {
      cVar1 = (3 < (uVar2 - 0x16 & 0xff)) * '\x02';
    }
  }
  return cVar1;
}
