// 功能：读取 configfs 属性文件：mutex 保护，首次调用 attribute->show 把文本生成到页缓冲并缓存长度，超过一页时告警返回 -EIO，再用 simple_read_from_buffer 拷贝给用户。
// 名称：configfs_read_file
// 地址：0xc04cf8b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int configfs_read_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 0x78);
  piVar3 = piVar2 + 6;
  mutex_lock(piVar3);
  if (piVar2[9] == 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 100) + 0x34);
    if (piVar2[4] == 0) {
      iVar4 = get_zeroed_page(0x24000c0);
      piVar2[4] = iVar4;
      if (iVar4 == 0) {
        iVar1 = -0xc;
        goto LAB_c04cf93e;
      }
    }
    iVar4 = iVar1 + 4;
    down_read(iVar4);
    if (*(char *)(iVar1 + 0x10) != '\0') {
      up_read(iVar4);
      mutex_unlock(piVar3);
      return -2;
    }
    iVar1 = (**(code **)(piVar2[0x10] + 0xc))(piVar2[0xe],piVar2[4]);
    up_read(iVar4);
    if (iVar1 < 0) goto LAB_c04cf93e;
    if (0x1000 < iVar1) {
      if (DAT_c08347a3 == '\0') {
        DAT_c08347a3 = '\x01';
        warn_slowpath_null("fs/configfs/file.c",0x59);
      }
      iVar1 = -5;
      goto LAB_c04cf93e;
    }
    piVar2[9] = 0;
    *piVar2 = iVar1;
  }
  iVar1 = simple_read_from_buffer(param_2,param_3,param_4,piVar2[4],iVar1);
LAB_c04cf93e:
  mutex_unlock(piVar3);
  return iVar1;
}
