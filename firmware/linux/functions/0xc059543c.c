// 功能：增加 scsi_device 引用：先 get_device 再 try_module_get host 模块，失败回滚。
// 名称：scsi_device_get
// 地址：0xc059543c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_device_get(int *param_1)

{
  int iVar1;

  if (1 < param_1[0xe1] - 3U) {
    iVar1 = get_device(param_1 + 0x3a);
    if (iVar1 != 0) {
      iVar1 = try_module_get(**(undefined4 **)(*param_1 + 0x4c));
      if (iVar1 != 0) {
        return 0;
      }
      put_device(param_1 + 0x3a);
    }
  }
  return 0xfffffffa;
}
