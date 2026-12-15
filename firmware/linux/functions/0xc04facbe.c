// 功能：处理 FAT 文件系统错误：打印错误消息后按 sb->s_options 中 errors= 策略执行，panic 模式下 panic()，remount-ro 模式下置 sb 标志并提示已改为只读。
// 名称：__fat_fs_error
// 地址：0xc04facbe
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fat_fs_error(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_4;

  iVar2 = *(int *)(param_1 + 600);
  uStack_4 = param_4;
  if (param_2 != 0) {
    puStack_24 = &uStack_4;
    ppuStack_1c = &puStack_24;
    uStack_20 = param_3;
    fat_msg(param_1,&DAT_c07552e8,"error, %pV",&uStack_20);
  }
  cVar1 = *(char *)(iVar2 + 0x73);
  if (cVar1 == '\x02') {
                    /* WARNING: Subroutine does not return */
    panic("FAT-fs (%s): fs panic from previous error\n",param_1 + 0x228);
  }
  if ((cVar1 == '\x03') && (-1 < (int)(*(uint *)(param_1 + 0x34) << 0x1f))) {
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 1;
    fat_msg(param_1,&DAT_c07552e8,"Filesystem has been set read-only");
  }
  return;
}
