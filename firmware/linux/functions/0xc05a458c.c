// 功能：查询驱动器托盘与介质状态：发送 TEST UNIT READY 判断介质，或调用 cdrom_get_media_event 获取托盘事件，返回对应状态码。
// 名称：sr_drive_status
// 地址：0xc05a458c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sr_drive_status(int param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_14;
  byte bStack_13;
  byte bStack_10;
  char cStack_f;
  char cStack_e;
  char cStack_d;

  if (param_2 != 0x7fffffff) {
    return -0x16;
  }
  iVar1 = scsi_test_unit_ready(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),3000,3,&bStack_10);
  if (iVar1 != 0) {
    if (((((bStack_10 & 0x70) == 0x70) && (cStack_f == '\x02')) && (cStack_e == '\x04')) &&
       (cStack_d == '\x01')) {
      return 3;
    }
    iVar1 = cdrom_get_media_event(param_1,&uStack_14);
    if (iVar1 == 0) {
      if (-1 < (int)((uint)bStack_13 << 0x1e)) {
        return (bStack_13 & 1) + 1;
      }
    }
    else if ((bStack_10 & 0x70) == 0x70) {
      if ((cStack_f != '\x02') || (cStack_e != '\x04')) {
        if (cStack_e == ':') {
          iVar1 = 1;
        }
        else {
          iVar1 = 2;
        }
        return iVar1;
      }
      if (cStack_d == '\x02') {
        return 2;
      }
    }
    else {
      if (cStack_f != '\x02') {
        return 2;
      }
      if (cStack_e != '\x04') {
        return 2;
      }
    }
  }
  return 4;
}
