// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1fb8a、FUN_ram_02e1c35a、FUN_ram_02e1fc3e，操作全局量 LAB_ram_02e1fd1a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1fca2
// 地址：0x2e1fca2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fca2(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  if (*(int *)(param_1 + 0xbc) == 0) {
    if (param_2 < *(uint *)(param_1 + 0x88)) {
      *(uint *)(param_1 + 0x8c) = param_2;
      FUN_ram_02e1fb8a();
      *(undefined4 *)(param_1 + 0x84) = 6;
      *(uint *)(param_1 + 0x7c) = param_2;
    }
    else {
      iVar1 = param_2 - *(uint *)(param_1 + 0x88);
      *(int *)(param_1 + 0x94) = iVar1;
      FUN_ram_02e1c35a(iVar1,&local_20,&local_1c);
      FUN_ram_02e1fc3e(param_1,local_20,local_1c);
      iVar1 = *(int *)(*(int *)(param_1 + 0x98) + local_20 * 0x20 + 8);
      *(uint *)(param_1 + 0x7c) = param_2;
      if (iVar1 < 8) {
        uVar2 = 4;
      }
      else {
        if (iVar1 != 8) goto LAB_ram_02e1fd1a;
        uVar2 = 5;
      }
      *(undefined4 *)(param_1 + 0x84) = uVar2;
    }
  }
LAB_ram_02e1fd1a:
  if (*(int *)(param_1 + 0xbc) == 1) {
    if (param_2 < *(uint *)(param_1 + 0x90)) {
      *(uint *)(param_1 + 0x94) = param_2;
      FUN_ram_02e1c35a(param_2,&local_20,&local_1c);
      FUN_ram_02e1fc3e(param_1,local_20,local_1c);
      iVar1 = *(int *)(*(int *)(param_1 + 0x98) + local_20 * 0x20 + 8);
      *(uint *)(param_1 + 0x7c) = param_2;
      if (iVar1 < 8) {
        uVar2 = 4;
      }
      else {
        if (iVar1 != 8) {
          return 0;
        }
        uVar2 = 5;
      }
      *(undefined4 *)(param_1 + 0x84) = uVar2;
    }
    else {
      *(uint *)(param_1 + 0x8c) = param_2 - *(uint *)(param_1 + 0x90);
      FUN_ram_02e1fb8a(param_1);
      *(undefined4 *)(param_1 + 0x84) = 6;
      *(uint *)(param_1 + 0x7c) = param_2;
    }
  }
  return 0;
}
