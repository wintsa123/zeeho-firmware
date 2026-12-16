// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e7700c，按多分支选择处理路径。
// 名称：FUN_ram_02e5c48c
// 地址：0x2e5c48c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c48c(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 1:
    _DAT_ram_9c00188c = param_2;
    break;
  case 2:
    _DAT_ram_9c001894 = param_2;
    break;
  case 3:
    _DAT_ram_9c0018bc = param_2;
    break;
  case 4:
    _DAT_ram_9c0018a4 = param_2;
    break;
  case 5:
    _DAT_ram_9c0018d4 = param_2;
    break;
  case 6:
    _DAT_ram_9c0018c4 = param_2;
    break;
  case 7:
    _DAT_ram_9c00189c = param_2;
    break;
  case 8:
    _DAT_ram_9c0018e4 = param_2;
    break;
  case 9:
    _DAT_ram_9c0018dc = param_2;
    break;
  case 10:
    _DAT_ram_9c0018cc = param_2;
    break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e7700c,"DSP_SetBarrierPtr");
    FUN_ram_02e6869e("wrong media id:%d\n",param_1);
    return 8;
  }
  return 0;
}
