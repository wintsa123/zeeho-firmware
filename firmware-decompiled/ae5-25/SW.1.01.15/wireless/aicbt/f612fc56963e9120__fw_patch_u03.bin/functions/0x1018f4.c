// 功能：处理 Wi-Fi 信道更新。读取 0x40044098 后构造十字节信道位图，保存到本地缓存及共享区域。
// 名称：FUN_001018f4
// 地址：0x1018f4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001018f4(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int local_2c;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined2 local_1c;

  uVar1 = _DAT_40044098;
  func_0x000841f0("wifi_ch_update:%x\n",_DAT_40044098);
  local_24 = 0xffffffff;
  uStack_20 = 0xffffffff;
  local_1c = 0xffff;
  if ((int)uVar1 < 0) {
    if ((uVar1 & 0xff0000) == 0x10000) {
      uVar7 = (uVar1 & 0xffff) - 0x976;
      iVar4 = (uVar1 & 0xffff) - 0x94f;
    }
    else {
      uVar7 = (uVar1 & 0xffff) - 0x96c;
      iVar4 = (uVar1 & 0xffff) - 0x959;
    }
    if (0x4e < iVar4) {
      iVar4 = 0x4e;
    }
    puVar5 = &local_24;
    iVar6 = 0;
    local_2c = 0;
    do {
      uVar2 = 0;
      uVar1 = 0;
      do {
        iVar3 = 1;
        if (((int)(uVar7 & (int)~uVar7 >> 0x1f) <= (int)(uVar1 + iVar6)) &&
           ((int)(uVar1 + iVar6) <= iVar4)) {
          iVar3 = local_2c;
        }
        uVar2 = uVar2 | iVar3 << (uVar1 & 0xff) & 0xffU;
        uVar1 = uVar1 + 1;
      } while (uVar1 != 8);
      *(char *)puVar5 = (char)uVar2;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      iVar6 = iVar6 + 8;
    } while (iVar6 != 0x50);
  }
  func_0x000d8dd8(&DAT_0010e090,&local_24,10);
  func_0x000d8dd8(0x169fc0,&local_24,10);
  return;
}
