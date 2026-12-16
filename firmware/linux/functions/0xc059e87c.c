// 功能：/proc/scsi/device_info 写处理：限制长度 4KB，申请一页缓冲并从用户态拷贝，保证字符串以 NUL 结束，再交给 scsi_dev_info_list_add_str 解析添加。
// 名称：proc_scsi_devinfo_write
// 地址：0xc059e87c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_scsi_devinfo_write(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  if (param_2 == 0 || 0x1000 < param_3) {
    return 0xffffffea;
  }
  iVar1 = __get_free_pages(0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  uVar2 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    uVar2 = arm_copy_from_user(iVar1,param_2,param_3);
  }
  else {
    uVar2 = param_3;
  }
  if (uVar2 == 0) {
    if (param_3 == 0x1000) {
      if (*(char *)(iVar1 + 0xfff) != '\0') {
        param_3 = 0xffffffea;
        goto LAB_c059e8d4;
      }
    }
    else {
      *(undefined1 *)(iVar1 + param_3) = 0;
    }
    scsi_dev_info_list_add_str(iVar1);
  }
  else {
    iVar3 = param_3 - uVar2;
    param_3 = 0xfffffff2;
    __memzero(iVar1 + iVar3,uVar2);
  }
LAB_c059e8d4:
  free_pages(iVar1,0);
  return param_3;
}
