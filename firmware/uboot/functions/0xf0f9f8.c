// 功能：处理 md5sum 命令，按范围计算 16 字节摘要，按参数选择显示或保存十六进制结果。
// 名称：FUN_00f0f9f8
// 地址：0xf0f9f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f9f8(uint cmd,uint flag,uint argc,uint argv)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_4c [16];
  undefined1 auStack_3c [36];

  if ((int)argc < 3) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
    iVar3 = FUN_00f58b4c(*(undefined4 *)(argv + 8),0,0x10);
    FUN_00f567b0(iVar2,iVar3,local_4c,0x10000);
    iVar4 = 0;
    FUN_00f19ce4(DAT_00f0fb10,iVar2,iVar2 + iVar3 + -1);
    do {
      puVar1 = local_4c + iVar4;
      iVar4 = iVar4 + 1;
      FUN_00f19ce4(DAT_00f0fb14,*puVar1);
    } while (iVar4 != 0x10);
    FUN_00f19ce4(DAT_00f0fb18);
    if (argc != 3) {
      pcVar5 = *(char **)(argv + 0xc);
      if (*pcVar5 == '*') {
        iVar2 = FUN_00f58b4c(pcVar5 + 1,0,0x10);
        iVar3 = 0;
        do {
          *(undefined1 *)(iVar3 + iVar2) = local_4c[iVar3];
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0x10);
      }
      else {
        iVar2 = 0;
        do {
          puVar1 = local_4c + iVar2;
          iVar3 = iVar2 * 2;
          iVar2 = iVar2 + 1;
          FUN_00f58d88(auStack_3c + iVar3,DAT_00f0fb14,*puVar1);
        } while (iVar2 != 0x10);
        FUN_00f19204(pcVar5,auStack_3c);
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}
