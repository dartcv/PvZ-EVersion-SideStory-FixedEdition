# Eagrace Max 1.9.7 — 内容改动速览（来自 LawnStrings / 资源 / 二进制）

## 植物（名称与说明改写 + 表中数值）
| Key | 新说明 |
|---|---|
| PEASHOOTER | 向敌人射击豌豆 |
| CHERRY_BOMB | 炸掉一定区域内的所有敌人 |
| WALL_NUT | 阻碍敌人前进, 并保护你的防线 |
| REPEATER | 一次射击两颗豌豆 |
| POTATO_MINE | 敌人接触后爆炸, 但需要时间准备 |
| SNOW_PEA | 寒冰射手即可以射击冰豌豆造成伤害, 同时又有减速效果 |
| CHOMPER | 可以向3格范围内喷射火焰 |
| SUN_SHROOM | 僵尸接触后造成核爆炸 |
| FUME_SHROOM | 作为玉米重型火炮的攻击系统，可以向敌人喷射黄油孢子 / （无法种植！随玉米炮出现） |
| GRAVE_BUSTER | 把他种在墓碑上用来清除墓碑 |
| HYPNO_SHROOM | 通过心灵感应让一名敌人为你作战 |
| THREEPEATER | 一次射击三行的寒冰豌豆 |
| TANGLE_KELP | 在敌人靠近时造成爆炸的毁灭性武器 |
| JALAPENO | 内部充满大量凝固汽油和白磷助燃剂，可以瞬间消灭整行敌人，同时 / 附带一个D型TNT炸药和土豆地雷 |
| SPIKEWEED | 破坏装甲载具的底盘, 也能伤害走在上面的僵尸 |
| TALL_NUT | 不会被跳过的坚实壁垒，可靠的同志 |
| PLANTERN | 照亮一片区域, 让玩家可以彻底看穿战场迷 / 雾,并且可以高伤害反伤僵尸,豌豆穿过变成 / 高伤害的火豆 |
| CACTUS | 能发射攻击战斗机的子弹 |
| BLOVER | 能吹伤所有僵尸和战争迷雾 |
| SPLIT_PEA | 对飞机发射紫火球,只能防空 |
| CABBAGE_PULT | 向敌人射击和抛射卷心菜，造成火力覆盖。 |
| KERNEL_PULT | 向敌人投掷玉米粒子弹或者定身黄油， / 也可以小概率发射毁灭性的反坦克榴弹 |
| CATTAIL | 攻击任何线上的敌人以及战斗机 / (需要睡莲) |
| GOLD_MAGNET | 帮你收集硬币和钻石 / (需要磁力菇) / 三连吧！！！ |
| SPIKEROCK | 能毁坏多台载具, 并持续伤害经过上面的敌人 / (需要地刺) |
| IMITATER | 让玩家能使用两份相同的植物, 分别计算冷却时间 |
| EXPLODE_O_NUT | 残血生成2核+辣，死后变核 |

## 僵尸（名称改写；行为见各函数重构）
| Key | 旧名 → 新名 |
|---|---|
| ZOMBIE | 僵尸 → 普通僵尸 |
| FLAG_ZOMBIE | 摇旗僵尸 → 冲锋摇旗僵尸 |
| CONEHEAD_ZOMBIE | 路障僵尸 → 路障僵尸 |
| POLE_VAULTING_ZOMBIE | 撑杆僵尸 → 撑杆特种僵尸 |
| BUCKETHEAD_ZOMBIE | 铁桶僵尸 → 铁桶僵尸 |
| NEWSPAPER_ZOMBIE | 读报僵尸 → 读报僵尸（二的平方爷） |
| SCREEN_DOOR_ZOMBIE | 铁栅门僵尸 → 桶钢门磁力菇僵尸（三爷） |
| FOOTBALL_ZOMBIE | 橄榄球僵尸 → 无畏战士（大爷） |
| DANCING_ZOMBIE | 舞王僵尸 → 冲击者 |
| BACKUP_DANCER | 伴舞僵尸 → 党卫军喷火兵 |
| DUCKY_TUBE_ZOMBIE | 鸭子救生圈僵尸 → 智障钢门寒冰菇僵尸 |
| SNORKEL_ZOMBIE | 潜水僵尸 → U型潜艇 |
| ZOMBONI | 雪撬车僵尸 → 喷火装甲车 |
| ZOMBIE_BOBSLED_TEAM | 雪橇僵尸小队 → 党卫军部队 |
| DOLPHIN_RIDER_ZOMBIE | 海豚骑士僵尸 → 海豚冲锋者僵尸 |
| JACK_IN_THE_BOX_ZOMBIE | 玩偶匣僵尸 → 自爆TNT炸药僵尸 |
| BALLOON_ZOMBIE | 气球僵尸 → 战斗机僵尸 |
| DIGGER_ZOMBIE | 矿工僵尸 → 工兵僵尸 |
| POGO_ZOMBIE | 跳跳僵尸 → 骚走位僵尸 |
| ZOMBIE_YETI | 僵尸雪人 → 雪人僵尸 |
| BUNGEE_ZOMBIE | 蹦极僵尸 → V2导弹 |
| LADDER_ZOMBIE | 扶梯僵尸 → 迷雾工兵 |
| CATAPULT_ZOMBIE | 投石车僵尸 → 重型坦克 |
| GARGANTUAR | 伽刚特尔 → 无畏伽刚特尔 |
| REDEYED_GARGANTUAR | 暴走伽刚特尔 → 进击の无畏伽刚特尔 |
| IMP | 小鬼僵尸 → 航空引导者 |
| BOSS | 僵王博士 → 僵尸博士 |

## 其他
- 新增 `[DIO]` 字符串（恶搞 JoJo）；`CREDITS_*`、`INTRO_PRESENTS` 改为 Blossom and END 团队/共产主义梗文案。
- 资源新增：NEWS_A/B/C（background7 系列）、CABBAGEPULT 10 列图、ZOMBIE_BOSS_FIREBALL_PARTICLES_2、BACON。
- 大量 UI/教学/提示文案被改成贴吧/淫梦梗。
