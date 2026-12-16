// 功能：统计光盘轨道信息：读取 TOC/轨道类型，分别累计数据、音频与混合轨道数量并记录最后轨道信息。
// 名称：cdrom_count_tracks
// 地址：0xc05b5844
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdrom_count_tracks(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  byte bStack_1e;
  byte bStack_1d;
  undefined1 uStack_1c;
  byte bStack_1b;
  char cStack_1a;

  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  if ((int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x17) < 0) {
    iVar1 = (**(code **)(*param_1 + 0x30))(param_1,0x5305,&bStack_1e);
    if (iVar1 == 0) {
      uVar2 = (uint)bStack_1e;
      cStack_1a = '\x02';
      if (uVar2 <= bStack_1d) {
        do {
          while( true ) {
            uStack_1c = (undefined1)uVar2;
            iVar1 = (**(code **)(*param_1 + 0x30))(param_1,0x5306,&uStack_1c);
            if (iVar1 != 0) goto LAB_c05b58e8;
            if ((int)((uint)bStack_1b << 0x19) < 0) break;
            uVar2 = uVar2 + 1;
            param_2[1] = param_2[1] + 1;
            if ((int)(uint)bStack_1d < (int)uVar2) {
              return;
            }
          }
          if (cStack_1a == '\x10') {
            param_2[2] = param_2[2] + 1;
          }
          else if (cStack_1a == ' ') {
            param_2[3] = param_2[3] + 1;
          }
          else {
            *param_2 = *param_2 + 1;
          }
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 <= (int)(uint)bStack_1d);
      }
    }
    else {
      if (iVar1 != -0x7b) {
LAB_c05b58e8:
        param_2[4] = 0;
        return;
      }
      param_2[4] = 1;
    }
  }
  return;
}
