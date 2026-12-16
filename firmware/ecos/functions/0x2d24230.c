// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d23ed4、FUN_ram_02d23fce、FUN_ram_02d240de，使用字符串 "[DOV]"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d24230
// 地址：0x2d24230
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24230(undefined2 *param_1)

{
  if (param_1 == (undefined2 *)0x0) {
    FUN_ram_02e6ac52("[DOV]");
    FUN_ram_02e6a5da("IPC_HandlerUSB in param is NULL");
  }
  else {
    switch(*param_1) {
    case 0x101:
      FUN_ram_02d23ed4(param_1);
      break;
    case 0x102:
      FUN_ram_02d23fce(param_1);
      break;
    case 0x103:
      FUN_ram_02d240de(param_1);
      break;
    case 0x104:
      FUN_ram_02d241dc(param_1);
      break;
    default:
      FUN_ram_02e6ac52("[DOV]");
      FUN_ram_02e6ac52("unhandle eCMDType =%d\n",*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return 0;
}
