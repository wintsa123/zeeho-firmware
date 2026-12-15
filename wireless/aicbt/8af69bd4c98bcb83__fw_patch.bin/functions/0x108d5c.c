// 功能：实现 entry_00108d5c：处理相关业务逻辑；调用 func_0x00082754、func_0x000a96f4、FUN_00108c74、func_0x00082694、func_0x00081f98，操作全局量 DAT_0016a258，根据条件分支处理，读写参数对象字段。
// 名称：entry_00108d5c
// 地址：0x108d5c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108d5c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar5 = *(int *)(&DAT_0016a258 + (param_3 >> 8) * 4);
  uVar2 = func_0x00082754(param_3);
  sVar1 = (short)(param_3 >> 8);
  if (uVar2 == 1) {
    if (*(char *)(iVar5 + 0x36) == '\0') {
      func_0x000a96f4(param_3 >> 8);
      FUN_00108c74(param_3);
      func_0x00082694(param_3,6);
      uVar3 = 0;
    }
    else {
      puVar4 = (undefined1 *)func_0x00081f98(0x1103,0,0x1c,6);
      *puVar4 = 0;
      *(short *)(puVar4 + 2) = sVar1 + 0x80;
      uVar2 = func_0x000b3450(param_3 >> 8 & 0xff);
      *(short *)(puVar4 + 4) = (short)((uVar2 & 0xffff) >> 1);
      func_0x000d39c0(puVar4);
      uVar3 = 0;
    }
  }
  else if ((uVar2 < 2) || (uVar3 = 2, (uVar2 - 0x16 & 0xff) < 4)) {
    puVar4 = (undefined1 *)func_0x00081f98(0x1103,0,0x1c,6);
    *puVar4 = 2;
    *(short *)(puVar4 + 2) = sVar1 + 0x80;
    *(undefined2 *)(puVar4 + 4) = 0;
    func_0x000d39c0();
    uVar3 = 0;
  }
  return uVar3;
}
