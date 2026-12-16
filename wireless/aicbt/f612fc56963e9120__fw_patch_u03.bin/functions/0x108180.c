// 功能：处理 HCI 0x041f 读取时钟偏移，按角色选择提交 0x616 或返回事件 0x1c，将 17 位计数右移两位写入应答。
// 名称：FUN_00108180
// 地址：0x108180
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00108180(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if ((iVar1 == 0) || ((iVar1 - 0x16U & 0xff) < 4)) {
    func_0x0009978c(param_3,2);
  }
  else if ((*(char *)(iVar4 + 0x187) == '\0') && (*(char *)(iVar4 + 0x36) == '\0')) {
    func_0x0009978c(param_3,0xc);
  }
  else {
    func_0x0009978c(param_3,0);
    if (*(char *)(iVar4 + 0x36) == '\0') {
      func_0x00082068(0x616,param_2,param_2);
    }
    else {
      puVar2 = (undefined1 *)func_0x00081fe8(0x1103,0,0x1c,6);
      *puVar2 = 0;
      *(undefined2 *)(puVar2 + 2) = *param_1;
      uVar3 = func_0x000b3738(param_2 >> 8 & 0xff);
      *(short *)(puVar2 + 4) = (short)((uVar3 & 0x1ffff) >> 2);
      func_0x000d3ca8(puVar2);
    }
  }
  return 0;
}
