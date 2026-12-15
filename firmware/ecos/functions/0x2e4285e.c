// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e426de、FUN_ram_02e42772，使用字符串 "[Disp][%s:%d] DRV_PQ_Entry "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4285e
// 地址：0x2e4285e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4285e(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02e6869e("[Disp][%s:%d] DRV_PQ_Entry\n","DRV_PQ_Entry",0x5d9);
  if (param_1 == (int *)0x0) {
    FUN_ram_02e6869e("[Disp][%s:%d] PATCmd is NULL in driver\n","DRV_PQ_Entry",0x5dc);
  }
  else {
    *(undefined4 *)(unaff_gp + 0x203b8) = 1;
    if (*param_1 == 0x474d49fe) {
      iVar2 = param_1[1];
      iVar1 = param_1[3];
      if (*(char *)((int)param_1 + 0xb) == '\0') {
        FUN_ram_02e6869e("[Disp][%s:%d] Enter read function switch\n","DRV_PQ_Entry",0x5f7);
        iVar1 = FUN_ram_02e426de(*(undefined1 *)((int)param_1 + 10),param_1 + 4,iVar2,(char)iVar1);
        param_1[1] = iVar1;
        FUN_ram_02e6869e("[%s:%d] Finish read\n","DRV_PQ_Entry",0x5fa);
      }
      else if (*(char *)((int)param_1 + 0xb) == '\x01') {
        FUN_ram_02e6869e("[Disp][%s:%d] Enter write function switch\n","DRV_PQ_Entry",0x5fe);
        FUN_ram_02e42772(*(undefined1 *)((int)param_1 + 10),param_1 + 4,(char)iVar1);
      }
      return 0;
    }
  }
  return 0xffffffff;
}
