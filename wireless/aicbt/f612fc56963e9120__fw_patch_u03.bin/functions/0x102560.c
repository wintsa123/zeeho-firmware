// 功能：根据连接状态与 +0x4b、+0x4c 等标志处理增功率和功率控制请求，区分远端已达上限的情况。
// 名称：entry_00102560
// 地址：0x102560
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

char entry_00102560(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte local_14 [4];

  uVar3 = param_3 >> 8;
  iVar4 = *(int *)(&DAT_0016a264 + uVar3 * 4);
  uVar2 = func_0x00082794(param_3);
  if (uVar2 == 1) {
    if (*(char *)(iVar4 + 0x4c) == '\0') {
      if (*(char *)(iVar4 + 0x4b) != '\0') {
        *(undefined1 *)(iVar4 + 0x4b) = 0;
      }
      if (*(char *)(iVar4 + 0x4f) == '\0') {
        local_14[0] = *(byte *)(iVar4 + 0x36) & 1 | 0x3e;
        local_14[1] = 0;
        func_0x000a99c8(uVar3 & 0xff,local_14);
        func_0x000841f0("INCR_PWR_REQ\n");
        func_0x000826d4(param_3,0x59);
        cVar1 = '\0';
      }
      else {
        local_14[0] = *(byte *)(iVar4 + 0x36) | 0xfe;
        local_14[1] = 0x1f;
        local_14[2] = 1;
        func_0x000a99c8(uVar3 & 0xff);
        func_0x000841f0("PWR_CTRL_REQ\n");
        func_0x0009a1b4(param_3);
        func_0x000826d4(param_3,0x58);
        cVar1 = '\0';
      }
    }
    else {
      func_0x000841f0("remote_max_pwr\n");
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
