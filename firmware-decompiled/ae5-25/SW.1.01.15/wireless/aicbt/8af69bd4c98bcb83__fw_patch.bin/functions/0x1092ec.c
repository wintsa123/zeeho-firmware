// 功能：功能未能确认。按连接状态及对象 +0x36 等字段选择控制路径，对未建立或不适用的状态返回分类结果。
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
