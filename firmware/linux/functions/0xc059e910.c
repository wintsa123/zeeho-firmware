// 功能：查询设备标志：先按键在 devinfo 列表查找厂商/型号对应标志，未命中且使用默认键时回退到设备自带 flags 或全局默认标志。
// 名称：scsi_get_device_flags_keyed
// 地址：0xc059e910
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scsi_get_device_flags_keyed(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = scsi_dev_info_list_find(param_2,param_3,param_4,param_1,param_4);
  if (uVar1 < 0xfffff001) {
    iVar2 = *(int *)(uVar1 + 0x20);
  }
  else {
    iVar2 = 0;
    if ((param_4 == 0) && (iVar2 = *(int *)(param_1 + 0xa0), iVar2 == 0)) {
      return _DAT_c0849960;
    }
  }
  return iVar2;
}
