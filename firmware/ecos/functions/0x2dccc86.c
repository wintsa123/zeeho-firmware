// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26292、FUN_ram_02dcc880、FUN_ram_02e6869e，使用字符串 "force reset stc:(%lld) at:(%lld) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dccc86
// 地址：0x2dccc86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dccc86(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 extraout_a1;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x54a) == '\x01') {
    if (*(char *)(param_1 + 0x558) == '\0') {
      uVar4 = FUN_ram_02e26292();
      *(undefined1 *)(param_1 + 0x558) = 1;
      uVar2 = param_3 - (int)uVar4;
      *(uint *)(param_1 + 0x550) = uVar2;
      *(uint *)(param_1 + 0x554) =
           (param_4 - (int)((ulonglong)uVar4 >> 0x20)) - (uint)(param_3 < uVar2);
    }
    else {
      lVar5 = FUN_ram_02e26292();
      uVar3 = param_3 + 0xa8c;
      lVar1 = lVar5 + *(longlong *)(param_1 + 0x550);
      uVar2 = uVar3 - (int)lVar1;
      if ((((uint)(uVar3 < param_3) + param_4) - (int)((ulonglong)lVar1 >> 0x20) !=
           (uint)(uVar3 < uVar2)) || (0x1518 < uVar2)) {
        FUN_ram_02dcc880(param_1,(int)((ulonglong)lVar5 >> 0x20),param_3,param_4,1);
        FUN_ram_02e6869e("force reset stc:(%lld) at:(%lld)\n",extraout_a1,param_3,param_4,lVar5);
        *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x558) = 0;
        *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
