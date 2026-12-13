// 功能：功能未能确认；可见对 func_0x00082754、func_0x000a96f4 的调用。
// 名称：FUN_0010220c
// 地址：0x10220c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

char FUN_0010220c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte local_14 [4];

  uVar4 = param_3 >> 8;
  iVar3 = *(int *)(&DAT_0016a258 + uVar4 * 4);
  uVar2 = func_0x00082754(param_3);
  if (uVar2 == 1) {
    if (*(char *)(iVar3 + 0x4c) == '\0') {
      if (*(char *)(iVar3 + 0x4b) != '\0') {
        *(undefined1 *)(iVar3 + 0x4b) = 0;
      }
      if (*(char *)(iVar3 + 0x4f) == '\0') {
        local_14[0] = *(byte *)(iVar3 + 0x36) & 1 | 0x3e;
        local_14[1] = 0;
        func_0x000a96f4(uVar4,local_14);
        func_0x000841b0("INCR_PWR_REQ\n");
        func_0x00082694(param_3,0x59);
        cVar1 = '\0';
      }
      else {
        local_14[0] = *(byte *)(iVar3 + 0x36) | 0xfe;
        local_14[1] = 0x1f;
        local_14[2] = 1;
        func_0x000a96f4(uVar4);
        func_0x000841b0("PWR_CTRL_REQ\n");
        func_0x0009a170(param_3);
        func_0x00082694(param_3,0x58);
        cVar1 = '\0';
      }
    }
    else {
      func_0x000841b0("remote_max_pwr\n");
      cVar1 = '\0';
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar2) {
      if (uVar2 < 0x1a) {
        cVar1 = (uVar2 < 0x16) << 1;
      }
      else {
        cVar1 = (1 < (uVar2 - 0x58 & 0xff)) * '\x02';
      }
    }
  }
  return cVar1;
}
