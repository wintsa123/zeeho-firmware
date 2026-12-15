// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e36660、FUN_ram_02e3ea7a、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] output_%d is in power-off state…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e440e6
// 地址：0x2e440e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e440e6(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined2 local_c4;
  undefined2 local_c2;
  int local_94;
  byte local_90;
  undefined4 local_8c;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;

  FUN_ram_02d10b6c(&local_e0,0,0xc0);
  if (param_1 < 2) {
    if (param_4 != 0) {
      local_94 = FUN_ram_02e36660(0);
      if (local_94 == 1) {
        FUN_ram_02d10b6c(&local_e0,0,0xc0);
        bVar1 = (byte)*(uint *)(param_4 + 0x68);
        local_78 = *(undefined4 *)(param_4 + 0xa0);
        local_74 = *(undefined4 *)(param_4 + 0x78);
        local_70 = *(undefined4 *)(param_4 + 0x80);
        local_68 = *(undefined4 *)(param_4 + 0x74);
        local_90 = bVar1 & 1 |
                   bVar1 & 4 | (byte)((*(uint *)(param_4 + 0x6c) & 1) << 6) |
                   (*(byte *)(param_4 + 0xa6) & 1) << 4 |
                   (byte)((*(uint *)(param_4 + 0x68) ^ 2) >> 1) & 1 | bVar1 & 8;
        local_38 = *(undefined1 *)(param_4 + 0xa4);
        local_8c = *(undefined4 *)(param_4 + 100);
        local_40 = *(undefined4 *)(param_4 + 0x18);
        local_c2 = *(undefined2 *)(param_4 + 0xc);
        local_c4 = *(undefined2 *)(param_4 + 8);
        local_3c = *(undefined4 *)(param_4 + 0x1c);
        local_e0 = param_2;
        local_dc = param_3;
        local_d8 = param_3;
        local_7e = local_c4;
        local_7c = local_c2;
        FUN_ram_02e3ea7a(0,0,&local_e0,0,0);
        return 0;
      }
      FUN_ram_02e6869e("[Disp][%s:%d] output_%d is in power-off state\n",
                       "MID_DISP_DirectFlipBufferEx",0x89e,0);
      return 9;
    }
    FUN_ram_02e6869e("[Disp][%s:%d] NULL pointer of frame buffer variable.\n",
                     "MID_DISP_DirectFlipBufferEx",0x898);
  }
  else {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid Main/Sub ID : %d\n","MID_DISP_DirectFlipBufferEx",0x892,
                     param_1);
  }
  return 1;
}
